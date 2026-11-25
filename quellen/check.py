"""Kompiliert und startet jede Musterloesung. Aufruf: python3 check.py [filter]"""
import os
import subprocess
import sys
import tempfile

from parse import load_all

flt = sys.argv[1] if len(sys.argv) > 1 else ""
tasks = [t for t in load_all() if flt in t["id"] or flt in t["file"]]
ok, bad = 0, []
tmp = tempfile.mkdtemp()
for t in tasks:
    sol = t.get("solution")
    if not sol:
        bad.append((t["id"], "keine Loesung"))
        continue
    if t.get("nocompile") == "yes":
        ok += 1
        continue
    src = os.path.join(tmp, t["id"] + ".cpp")
    exe = os.path.join(tmp, t["id"])
    open(src, "w").write(sol + "\n")
    c = subprocess.run(["clang++", "-std=c++20", "-Wall", "-Wextra", "-o", exe, src],
                       capture_output=True, text=True)
    if c.returncode != 0 or "warning" in c.stderr:
        bad.append((t["id"], c.stderr[:1500]))
        if c.returncode != 0:
            continue
    stdin = t.get("stdin", "").replace("\\n", "\n")
    for k in ("datafile",):
        pass
    try:
        r = subprocess.run([exe], input=stdin + "\n", capture_output=True, text=True,
                           timeout=10, cwd=tmp)
    except subprocess.TimeoutExpired:
        bad.append((t["id"], "TIMEOUT"))
        continue
    if r.returncode != 0:
        bad.append((t["id"], f"exit {r.returncode}\n{r.stdout[-600:]}\n{r.stderr[-600:]}"))
        continue
    ok += 1
    if "-v" in sys.argv:
        print(f"--- {t['id']}\n{r.stdout[:800]}")
print(f"OK: {ok}/{len(tasks)}")
for tid, msg in bad:
    print(f"### {tid}\n{msg}\n")
