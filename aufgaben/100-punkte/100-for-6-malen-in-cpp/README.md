# Malen in C++

**100 Punkte** · Schleifen · Python-Original: „Malen in Python“

## Aufgabe

1. Schreibe eine Funktion `void kreuz()`, die dieses 7×7-Muster ausgibt (Diagonalen `X`, Rest `O`):
```
X O O O O O X
O X O O O X O
O O X O X O O
O O O X O O O
O O X O X O O
O X O O O X O
X O O O O O X
```
2. Erweitere sie zu `void kreuz(int groesse)`, sodass die Größe als **Parameter** übergeben wird.

## Fachbegriffe

- **verschachtelte Schleife** · *nested loop*
- **Diagonale** · *diagonal*
- **Parameter** · *parameter*
- **Index** · *index*

## Im AlPro-Skript

- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.4** Funktionen (S. 81)

## Tipps

<details><summary>Tipp: Felder durchlaufen</summary>

Zwei verschachtelte Schleifen: außen `zeile` von 0 bis `groesse - 1`, innen `spalte`.

</details>

<details><summary>Tipp: Bedingung</summary>

Hauptdiagonale: `zeile == spalte`. Nebendiagonale: `zeile + spalte == groesse - 1`.

</details>

## Tests

`kreuz(7)` → Muster oben. `kreuz(4)`:
```
X O O X
O X X O
O X X O
X O O X
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
