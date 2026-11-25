# Flowcharts: A C++ Story

**100 Punkte** · Flowcharts · Python-Original: „Flowcharts: A Python Story“

## Aufgabe

![Ablaufdiagramm](flowchart.svg)

Implementiere den **Countdown** aus dem Ablaufdiagramm in C++.

Für jede Zahl von `n` herunter bis `0` wird ausgegeben, ob sie gerade oder ungerade ist. Am Ende erscheint `Start!`. Negative Eingaben werden abgelehnt.

**Bonus:** Schreibe die Schleife einmal als `while`- und einmal als `for`-Schleife. Welche Variante bildet das Diagramm direkter ab?

## Fachbegriffe

- **Zählschleife** · *counting loop*
- **Modulo-Operator** · *modulo operator*
- **gerade/ungerade** · *even/odd*

## Im AlPro-Skript

- **1.1** Algorithmen Allgemein (S. 13)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.2.4** Expressions (S. 72)

## Tipps

<details><summary>Tipp: Gerade oder ungerade?</summary>

Eine Zahl ist gerade, wenn der Rest bei Division durch 2 null ist: `i % 2 == 0`.

</details>

## Tests

Eingabe `3`:
```
3 ist ungerade
2 ist gerade
1 ist ungerade
0 ist gerade
Start!
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
