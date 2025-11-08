import requests
import ssl
import socket
import whois
from urllib.parse import urlparse
from requests.exceptions import RequestException

# --- Helper function for fetching response once ---
def get_response_and_headers(url, timeout=4):
    """Fetches the response and handles common request errors."""
    try:
        r = requests.get(url, timeout=timeout, allow_redirects=True,
                         headers={'User-Agent': 'SecurityChecker/1.0'})
        r.raise_for_status() # Raise an exception for 4xx or 5xx status codes
        return r
    except RequestException:
        # Catch network, timeout, and HTTP error exceptions
        return None

# --- Individual Check Functions ---

def check_https(url):
    """Checks if the URL starts with HTTPS."""
    return url.startswith("https://")

def check_security_headers(response):
    """Checks for key security headers from a given response object."""
    if not response:
        return {"csp": False, "hsts": False, "xss": False, "frame": False, "mime": False}

    headers = {k.lower(): v for k, v in response.headers.items()}

    return {
        "csp": "content-security-policy" in headers,
        "hsts": "strict-transport-security" in headers,
        "xss": "x-xss-protection" in headers,
        "frame": "x-frame-options" in headers,
        "mime": "x-content-type-options" in headers
    }

def check_ssl_certificate(url):
    """Checks if an SSL certificate can be retrieved (basic check)."""
    try:
        hostname = urlparse(url).netloc
        ctx = ssl.create_default_context()

        # Connect to port 443 and retrieve cert (raises error on connection/cert failure)
        with ctx.wrap_socket(socket.socket(), server_hostname=hostname) as s:
            s.settimeout(3)
            s.connect((hostname, 443))
            cert = s.getpeercert()
            # A simple existence check is all we do without complex parsing
            return True

    except (socket.error, ssl.SSLError):
        return False

def check_whois_info(url):
    """Checks if WHOIS information can be retrieved."""
    try:
        domain = urlparse(url).netloc
        data = whois.whois(domain)
        # Check for creation date/registrar as expiration might be missing or hidden
        return data.creation_date is not None
    except Exception: # whois library throws generic exceptions
        return False

def check_port_reachability(url):
    """Checks if common insecure ports are open (returns True if ALL are closed)."""
    hostname = urlparse(url).netloc
    # Small set of common insecure ports
    ports = [21, 22, 23, 80, 139, 445, 3306, 8080]

    for p in ports:
        s = socket.socket()
        s.settimeout(0.7)
        try:
            s.connect((hostname, p))
            s.close()
            return False  # Found an open/reachable port -> Security issue
        except (socket.error, socket.timeout):
            s.close()
            continue

    return True # All listed ports are closed (good result)

def check_server_leakage(response):
    """Checks if 'Server' or 'X-Powered-By' headers are present."""
    if not response:
        return False

    headers = {k.lower(): v for k, v in response.headers.items()}
    return ("server" not in headers) and ("x-powered-by" not in headers)


def run_checks(url):
    # Perform the request once and reuse the response object
    response = get_response_and_headers(url)

    # Check if the request failed before proceeding to header/body analysis
    if not response:
        print(f"Error: Could not retrieve data from {url}")
        return {
            "https": check_https(url), # Still check scheme even if request failed
            "hsts": False,
            "headers": {"csp": False, "xss": False, "frame": False, "mime": False},
            "ssl_certificate": check_ssl_certificate(url),
            "cookie_security": False,
            "whois_info": check_whois_info(url),
            "mixed_content": False,
            "port_reachability": check_port_reachability(url),
            "server_leakage": False
        }

    # Extract header-based results
    header_results = check_security_headers(response)

    return {
        # Basic check
        "https": check_https(url),

        # Header checks (using the single response)
        "hsts": header_results.pop("hsts"), # Extract HSTS specifically
        "headers": header_results,          # The rest of the security headers

        # Separate socket/WHOIS checks
        "ssl_certificate": check_ssl_certificate(url),
        "whois_info": check_whois_info(url),
        "port_reachability": check_port_reachability(url),

        # Response-dependent checks (Logic simplified/fixed)
        "server_leakage": check_server_leakage(response),

        # NOTE: Cookie and Mixed Content checks require significant, complex fixes
        # and are left simplified or commented out due to the limitations of the requests library.
        # Original logic for these two functions was unreliable.
        "cookie_security": False, # Complex to reliably check with requests library
        "mixed_content": "http://" not in response.text # Basic check
    }

# Example of how to use it:
# result = run_checks("https://www.example.com")
# print(result)
