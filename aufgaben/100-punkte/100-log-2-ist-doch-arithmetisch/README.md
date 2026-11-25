# Ist doch arithmetisch?

**100 Punkte** · Logik · Python-Original: „Ist doch artithmetisch?“

## Aufgabe

**Teil 1 – Arithmetik.** Schreibe als C++-Ausdrücke (alle ergeben 69):
1. 60 + 9
2. 569 − 500
3. 3 · 23
4. 6 · 9 + 6 + 9
5. 276 / 4 — Was passiert mit `276 / 4` vs. `276.0 / 4`? Und bei `277 / 4`?
6. Ganzzahlig teilen: `2449.69 // 35.5` in Python. In C++ gibt es kein `//`! Nutze `std::floor(a / b)`.
7. 5809 % 70 — und warum geht `%` nicht mit `double`? (Tipp: `std::fmod`)
8. 8.306623862918075² — es gibt keinen `**`-Operator: `std::pow` oder `x * x`.
9. √4761 mit `std::sqrt`.

**Teil 2 – Strings und Arrays**
```cpp
std::string s = "neunundsechzig";
std::vector<int> l = {6, 9};
```
- Hänge `l` an sich selbst an (Python: `l + l`).
- Erzeuge ein Array, in dem sich `6, 9` 69-mal wiederholt.
- Hänge das Zeichen `g` 100-mal an `s` an (ein Aufruf genügt!).

**Bonus:** Schreibe eine Klasse `Matrix` und überlade `operator*` für die Matrixmultiplikation (Skript 14.1.6).

## Fachbegriffe

- **Ganzzahldivision** · *integer division*
- **Rest** · *remainder*
- **Potenz** · *power*
- **Wurzel** · *square root*
- **Operatorüberladung** · *operator overloading*
- **Matrix** · *matrix*

## Im AlPro-Skript

- **5.2.4** Expressions (S. 72)
- **5.2.1** Typen (S. 68)
- **5.6** Einleitung Typumwandlung (S. 92)
- **14.1.6** Operatoren (S. 241)

## Tipps

<details><summary>Tipp: Integer vs. Gleitkomma</summary>

Wenn beide Operanden `int` sind, ist `/` Ganzzahldivision. Sobald einer `double` ist, wird mit Gleitkomma gerechnet (Skript 5.6).

</details>

<details><summary>Tipp: 100-mal g</summary>

`s.append(100, 'g');` oder `s += std::string(100, 'g');`

</details>

## Tests

Teil 1: neunmal `69`. `l` hat danach 4 Elemente, das Wiederholungs-Array 138, `s` hat 114 Zeichen.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
