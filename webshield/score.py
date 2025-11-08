def calculate_score(results):
    score=0
    if results["https"]:
        score+=20
    if results["hsts"]:
        score+=15
    for value in results["headers"].values():
        if value:
            score+=5

    return score

