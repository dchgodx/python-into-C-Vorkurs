"""Baut dist/kurs.json (Aufgaben, Leitfaden) und kopiert index.html nach dist/."""
import json
import os
import re
import shutil
import subprocess

import markdown

from parse import load_all

HERE = os.path.dirname(os.path.abspath(__file__))
DIST = os.path.join(HERE, "dist")
os.makedirs(DIST, exist_ok=True)

toc = json.load(open(os.path.join(HERE, "toc.json"), encoding="utf-8"))

C = {  # Catppuccin Mocha
    "base": "#1e1e2e", "mantle": "#181825", "surface0": "#313244", "surface1": "#45475a",
    "overlay1": "#7f849c", "overlay2": "#9399b2", "subtext0": "#a6adc8", "text": "#cdd6f4",
    "mauve": "#cba6f7", "blue": "#89b4fa", "peach": "#fab387", "lavender": "#b4befe",
    "red": "#f38ba8", "green": "#a6e3a1",
}
SHAPES = {  # klassischer, gut lesbarer Flowchart-Stil (hell)
    "term": 'shape=box, style="rounded,filled", fillcolor="#d8f5d0", color="#2e7d32"',
    "io": 'shape=parallelogram, style=filled, fillcolor="#dbe9ff", color="#1e5bb8"',
    "dec": 'shape=diamond, style=filled, fillcolor="#fff1c2", color="#b7791f"',
    "proc": 'shape=box, style=filled, fillcolor="#ffffff", color="#333333"',
    "try": 'shape=box, style="rounded,dashed,filled", fillcolor="#ffe0e0", color="#c62828"',
}


def render_flow(dot_src):
    src = re.sub(r"t=(term|io|dec|proc|try)", lambda m: SHAPES[m.group(1)], dot_src)
    head = ('bgcolor="white"; pad=0.3; nodesep=0.45; ranksep=0.5;\n'
            'node [fontname="Helvetica,Arial,sans-serif", fontsize=15, fontcolor="#111111", penwidth=2, margin="0.2,0.1"];\n'
            'edge [fontname="Helvetica,Arial,sans-serif", fontsize=14, fontcolor="#111111", color="#444444", arrowsize=0.9, penwidth=1.6];\n')
    src = src.replace("{", "{\n" + head, 1)
    svg = subprocess.run(["dot", "-Tsvg"], input=src, capture_output=True, text=True, check=True).stdout
    svg = svg[svg.index("<svg"):]
    svg = re.sub(r"<!--.*?-->", "", svg, flags=re.S)
    svg = re.sub(r'<svg width="[^"]+" height="[^"]+"', '<svg class="flow-svg"', svg)
    svg = re.sub(r"<title>.*?</title>", "", svg)
    return svg


md = markdown.Markdown(extensions=["fenced_code", "tables"])


def to_html(text):
    md.reset()
    html = md.convert(text or "")
    html = html.replace('<code class="language-cpp">', '<code class="language-cpp">')
    # Codebloecke ohne Sprache ebenfalls als "plain" markieren
    html = html.replace("<pre><code>", '<pre><code class="language-none">')
    return html


def skript_refs(s):
    refs = []
    for key in [k.strip() for k in s.split("|") if k.strip()]:
        title, page = toc.get(key, ["?", 0])
        refs.append({"sec": key, "title": title, "page": page})
    return refs


def terms(s):
    out = []
    for part in [p.strip() for p in s.split(";") if p.strip()]:
        de, en = part.split("|", 1)
        out.append([de.strip(), en.strip()])
    return out


tasks = []
for t in load_all():
    tasks.append({
        "id": t["id"],
        "tier": int(t["tier"]),
        "cat": t["cat"],
        "title": t["title"],
        "orig": t.get("orig", ""),
        "skript": skript_refs(t["skript"]),
        "terms": terms(t["terms"]),
        "desc": to_html(t["desc"]),
        "flow": render_flow(t["flow"]) if t.get("flow") else "",
        "hints": [{"title": h["title"], "body": to_html(h["body"])} for h in t["hints"]],
        "scaffold": t["scaffold"],
        "tests": to_html(t["tests"]),
        "solution": t["solution"],
    })

guide = to_html(open(os.path.join(HERE, "leitfaden.md"), encoding="utf-8").read())
data = {"version": 1, "tasks": tasks, "guide": guide}
with open(os.path.join(DIST, "kurs.json"), "w", encoding="utf-8") as f:
    json.dump(data, f, ensure_ascii=False, separators=(",", ":"))
shutil.copy(os.path.join(HERE, "index.html"), os.path.join(DIST, "index.html"))
print(len(tasks), "Aufgaben,", os.path.getsize(os.path.join(DIST, "kurs.json")) // 1024, "KiB")
