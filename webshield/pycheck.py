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
    
