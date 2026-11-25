"""Erzeugt das Git-Repository unter ../repo aus den Aufgabenquellen."""
import json
import os
import re
import shutil
import subprocess

from parse import load_all

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.join(os.path.dirname(HERE), "repo")

subprocess.run(["python3", os.path.join(HERE, "build.py")], check=True)

# Alles ausser .git neu erzeugen
if os.path.isdir(REPO):
    for name in os.listdir(REPO):
        if name != ".git":
            p = os.path.join(REPO, name)
            shutil.rmtree(p) if os.path.isdir(p) else os.remove(p)
else:
    os.makedirs(REPO)

TIER_DIR = {"100": "100-punkte", "200": "200-punkte", "500": "500-punkte"}
toc = json.load(open(os.path.join(HERE, "toc.json"), encoding="utf-8"))


def slug(s):
    s = s.lower()
    for a, b in (("ä", "ae"), ("ö", "oe"), ("ü", "ue"), ("ß", "ss"), ("+", "p")):
        s = s.replace(a, b)
    return re.sub(r"[^a-z0-9]+", "-", s).strip("-")[:40]


tasks = load_all()
uebersicht = {"100": [], "200": [], "500": []}
for t in tasks:
    ordner = os.path.join("aufgaben", TIER_DIR[t["tier"]], f'{t["id"]}-{slug(t["title"])}')
    ziel = os.path.join(REPO, ordner)
    os.makedirs(ziel)
    refs = "\n".join(
        f'- **{k}** {toc.get(k, ["?", 0])[0]} (S. {toc.get(k, ["?", 0])[1]})'
        for k in [x.strip() for x in t["skript"].split("|") if x.strip()])
    begriffe = "\n".join(
        f"- **{p.split('|')[0].strip()}** · *{p.split('|')[1].strip()}*"
        for p in t["terms"].split(";") if p.strip())
    tipps = "\n\n".join(
        f"<details><summary>Tipp: {h['title']}</summary>\n\n{h['body']}\n\n</details>" for h in t["hints"])
    flow = ""
    if t.get("flow"):
        data = json.load(open(os.path.join(HERE, "dist", "kurs.json"), encoding="utf-8"))
        flow_svg = next(x["flow"] for x in data["tasks"] if x["id"] == t["id"])
        flow_svg = flow_svg.replace('<svg class="flow-svg"',
                                    '<svg xmlns="http://www.w3.org/2000/svg" style="background:#1e1e2e"')
        open(os.path.join(ziel, "flowchart.svg"), "w", encoding="utf-8").write(flow_svg)
        flow = "![Ablaufdiagramm](flowchart.svg)\n\n"
    readme = f"""# {t['title']}

**{t['tier']} Punkte** · {t['cat']} · Python-Original: „{t.get('orig', '')}“

## Aufgabe

{flow}{t['desc']}

## Fachbegriffe

{begriffe}

## Im AlPro-Skript

{refs}

## Tipps

{tipps if tipps else '–'}

## Tests

{t['tests']}

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
"""
    open(os.path.join(ziel, "README.md"), "w", encoding="utf-8").write(readme)
    open(os.path.join(ziel, "main.cpp"), "w", encoding="utf-8").write(t["scaffold"].rstrip() + "\n")
    open(os.path.join(ziel, "loesung.cpp"), "w", encoding="utf-8").write(t["solution"].rstrip() + "\n")
    uebersicht[t["tier"]].append(f'- [ ] [{t["title"]}]({ordner}/README.md) – {t["cat"]}')

# Web-App fuer GitHub Pages (docs/) und Offline-Einzeldatei
os.makedirs(os.path.join(REPO, "docs"))
shutil.copy(os.path.join(HERE, "dist", "index.html"), os.path.join(REPO, "docs", "index.html"))
shutil.copy(os.path.join(HERE, "dist", "kurs.json"), os.path.join(REPO, "docs", "kurs.json"))
open(os.path.join(REPO, "docs", ".nojekyll"), "w").close()

html = open(os.path.join(HERE, "dist", "index.html"), encoding="utf-8").read()
daten = open(os.path.join(HERE, "dist", "kurs.json"), encoding="utf-8").read().replace("<", "\\u003c")
inline = f"<script>window.KURS_DATA = {daten};</script>\n"
html = html.replace("<script>window.Prism", inline + "<script>window.Prism", 1)
open(os.path.join(REPO, "C++-Vorkurs-offline.html"), "w", encoding="utf-8").write(html)

# Quellen
quellen = os.path.join(REPO, "quellen")
shutil.copytree(os.path.join(HERE, "tasks"), os.path.join(quellen, "tasks"))
for f in ("parse.py", "build.py", "check.py", "export_repo.py", "toc.json", "index.html"):
    shutil.copy(os.path.join(HERE, f), os.path.join(quellen, f))
shutil.copy(os.path.join(HERE, "leitfaden.md"), os.path.join(REPO, "LEITFADEN.md"))

open(os.path.join(REPO, ".gitignore"), "w").write("dist/\n__pycache__/\n*.o\na.out\naufgabe\nbuild/\n.vscode/\n")

listen = "\n\n".join(f"### {k} Punkte\n\n" + "\n".join(v) for k, v in uebersicht.items())
open(os.path.join(REPO, "README.md"), "w", encoding="utf-8").write(f"""# C++-Vorkurs

Alle {len(tasks)} Aufgaben des [Python-Vorkurses der Uni Bonn](https://itsec.cs.uni-bonn.de/vorkurs/), übertragen nach **C++20** – mit Code-Gerüst, Testfällen, Musterlösung, Fachbegriffen (deutsch/englisch) und Verweisen ins Skript *Algorithmen und Programmierung* (AlPro, F. J. Boes, Uni Bonn).

## Drei Wege, den Kurs zu nutzen

| Weg | Wofür | Fortschritt (Haken) |
|---|---|---|
| **Web-App** über GitHub Pages (`docs/`) | Lesen und Abhaken im Browser, auch am Handy | im Browser des Geräts |
| **`C++-Vorkurs-offline.html`** | Eine einzige Datei – per Doppelklick öffnen, ohne Internet* | im Browser des Geräts |
| **Ordner `aufgaben/`** | Direkt in VS Code/CLion programmieren | Checkboxen unten in dieser README |

\\*Für Schriftarten und Syntax-Hervorhebung wird beim ersten Öffnen Internet genutzt; ohne geht es auch, nur schlichter.

### Web-App über GitHub Pages einschalten
Repository → *Settings* → *Pages* → *Source: Deploy from a branch* → Branch `main`, Ordner `/docs` → *Save*. Nach ca. einer Minute läuft die App unter `https://<dein-name>.github.io/<repo-name>/`.

### Als eigene Web-App im Claude-Konto (mit Sync über alle Geräte)
In einer Claude-Unterhaltung `docs/index.html` und `docs/kurs.json` hochladen (oder dieses Repo verbinden) und schreiben:

> Veröffentliche diese beiden Dateien als Artefakt (index.html und kurs.json) und gib der Seite die Fähigkeiten `db` und `user`, damit meine Erledigt-Haken in meinem Konto gespeichert werden.

Dann gehört die App dir, und die Haken sind auf allen Geräten gleich, auf denen du bei Claude eingeloggt bist.

## Kompilieren

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp
./aufgabe
```
Ohne eigenen Compiler: [Compiler Explorer](https://godbolt.org) – funktioniert auch am Handy.

Alle Musterlösungen kompilieren ohne Warnungen; prüfen mit `python3 quellen/check.py`.

## Struktur

```
aufgaben/<stufe>/<id>-<name>/   README.md (Aufgabe), main.cpp (Gerüst), loesung.cpp, ggf. flowchart.svg
docs/                           Web-App für GitHub Pages
C++-Vorkurs-offline.html        Web-App als Einzeldatei
LEITFADEN.md                    C++-Spickzettel mit Verweisen ins AlPro-Skript
quellen/                        Aufgabenquellen und Build-Skripte (python3 quellen/export_repo.py)
```

## Aufgaben

{listen}

---
Aufgabenideen: Python-Vorkurs, IT-Sicherheit Uni Bonn. C++-Fassung, Gerüste und Lösungen: eigene Ausarbeitung. Das AlPro-Skript selbst ist nicht enthalten.
""")
print("Repo erzeugt:", REPO, len(tasks), "Aufgaben")
