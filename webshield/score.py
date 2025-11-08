def calculate_score(results):
    score=0
    if results["https"]:
        score+=15
    if results["hsts"]:
        score+=10
    for value in results["headers"].values():
        if value:
            score+=3
    if results["ssl_certificate"]:
        score+=15
    if results["cookie_security"]:
        score+=10
    if results["whois_info"]:
        score+=10
    if results["mixed_content"]:
        score+=10
    if results["port_reachability"]:
        score+=10
    if results["server_leakage"]:
        score+=12
    return score

