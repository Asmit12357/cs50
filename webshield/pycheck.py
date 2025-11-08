import requests
import ssl
import socket
import whois
from urllib.parse import urlparse

def check_https(url):
    return url.startswith("https://")
def check_hsts(url):
    try:
        r=requests.get(url,timeout=3)
        return "strict-transport-security" in r.headers
    except:
        return False
def check_headers(url):
    try:
        r=requests.get(url,timeout=3)
        headers=r.headers
        return{
            "csp":"content-security-policy" in headers,
            "xss":"x-xss-protection" in headers,
            "frame":"x-frame-options" in headers,
            "mime":"x-content-type-options" in headers
        }
    except:
        return{
            "csp":False,
            "xss":False,
            "frame":False,
            "mime":False
        }
def run_checks(url):
    return{
        "https":check_https(url),
        "hsts":check_hsts(url),
        "headers":check_headers(url)
    }

def check_ssl_certificate(url):
    try:
        hostname=urlparse(url).netloc
        ctx=ssl.create_default_context()
        with ctx.wrap_socket(socket.socket(),server_hostname=hostname) as s:
            s.settimeout(3)
            s.connect((hostname,443))
            cert=s.getpeercert()
        return True
    except:
        return False

def check_cookie_security(url):
    try:
        r=requests.get(url,timeout=4)
        cookies=r.cookies
        for c in cookies:
            if(not c.secure)or("httponly" not in c._rest.keys()):
                return False
        return True
    except:
        return False
def check_whois_info(url):
    try:
        domain=urlparse(url).netloc
        data=whois.whois(domain)
        return data.expiration_date is not None
    except:
        return False
def check_mixed_content(url):
    try:
        if not url.startswith("https://"):
            return False
        html=
