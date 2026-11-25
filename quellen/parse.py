"""Parser fuer die Aufgabenquellen (tasks/*.txt)."""
import glob
import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))


def parse_file(path):
    text = open(path, encoding="utf-8").read()
    tasks = []
    for chunk in re.split(r"^=== TASK ", text, flags=re.M)[1:]:
        lines = chunk.split("\n")
        task = {"id": lines[0].strip(), "hints": [], "file": os.path.basename(path)}
        i = 1
        while i < len(lines) and not lines[i].startswith("--- "):
            if ":" in lines[i]:
                k, v = lines[i].split(":", 1)
                task[k.strip()] = v.strip()
            i += 1
        section, title, buf = None, None, []

        def flush():
            if section is None:
                return
            body = "\n".join(buf).strip("\n")
            if section == "hint":
                task["hints"].append({"title": title, "body": body})
            else:
                task[section] = body

        while i < len(lines):
            line = lines[i]
            if line.startswith("--- "):
                flush()
                parts = line[4:].split(" ", 1)
                section = parts[0].strip()
                title = parts[1].strip() if len(parts) > 1 else None
                buf = []
            else:
                buf.append(line)
            i += 1
        flush()
        tasks.append(task)
    return tasks


def load_all():
    tasks = []
    for path in sorted(glob.glob(os.path.join(HERE, "tasks", "*.txt"))):
        tasks.extend(parse_file(path))
    return tasks
