from flask import Flask,render_template,request
import sqlite3
from pycheck import run_checks
from score import calculate_score

app=Flask(__name__,template_folder=".",static_folder=".")

def get_db():
    conn=sqlite3.connect("data.db")
    conn.row_factory=sqlite3.Row
    return conn

@app.route("/",methods=["GET","POST"])
def index():
    if request.method=="POST":
        url=request.form.get("url")
        results=run_checks(url)
        score=calculate_score(results)
        conn=get_db()
        conn.execute("INSERT INTO scans(url,score)VALUES(?,?)",(url,score))
        conn.commit()

        return render_template("result.html",url=url,score=score,results=results)
    return render_template("index.html")


@app.route("/history")
def history():
    conn=get_db()
    rows=conn.execute("SELECT * FROM scans ORDER BY id DESC").fetchall()
    return render_template("history.html",rows=rows)
if __name__=="__main__":
   app.run(debug=True)


