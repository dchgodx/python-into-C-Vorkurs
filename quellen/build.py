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
SHAPES = {
    "term": f'shape=box, style="rounded,filled", fillcolor="{C["surface0"]}", color="{C["mauve"]}"',
    "io": f'shape=parallelogram, style=filled, fillcolor="{C["surface0"]}", color="{C["blue"]}"',
    "dec": f'shape=diamond, style=filled, fillcolor="{C["surface0"]}", color="{C["peach"]}"',
    "proc": f'shape=box, style=filled, fillcolor="{C["surface0"]}", color="{C["lavender"]}"',
    "try": f'shape=box, style="rounded,dashed,filled", fillcolor="{C["surface0"]}", color="{C["red"]}"',
}


def render_flow(dot_src):
    src = re.sub(r"t=(term|io|dec|proc|try)", lambda m: SHAPES[m.group(1)], dot_src)
    head = (f'bgcolor="transparent"; pad=0.2; nodesep=0.35; ranksep=0.4;\n'
            f'node [fontname="Inter,Helvetica,Arial", fontsize=12, fontcolor="{C["text"]}", penwidth=1.6, margin="0.15,0.06"];\n'
            f'edge [fontname="Inter,Helvetica,Arial", fontsize=11, color="{C["overlay2"]}", fontcolor="{C["subtext0"]}", arrowsize=0.7, penwidth=1.2];\n')
    src = src.replace("{", "{\n" + head, 1)
    svg = subprocess.run(["dot", "-Tsvg"], input=src, capture_output=True, text=True, check=True).stdout
    svg = svg[svg.index("<svg"):]
    svg = re.sub(r"<!--.*?-->", "", svg, flags=re.S)
    svg = re.sub(r'<svg width="[^"]+" height="[^"]+"', '<svg class="flow-svg"', svg)
    svg = re.sub(r"<title>.*?</title>", "", svg)
    svg = svg.replace('fill="white"', 'fill="none"')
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
