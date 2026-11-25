# Sterne

**100 Punkte** · Schleifen · Python-Original: „Sterne“

## Aufgabe

Gib mit `for`-Schleifen dieses Sternmuster aus (Sterne durch Leerzeichen getrennt):

```
*
* *
* * *
* * * *
* * * * *
* * * *
* * *
* *
*
```

1. Löse es mit einem **dynamischen Array** `{1, 2, 3, 4, 5, 4, 3, 2, 1}` und einer range-based for-Schleife.
2. Löse es **ohne** dieses Array, nur mit Zählschleifen.

## Fachbegriffe

- **verschachtelte Schleife** · *nested loop*
- **Zählvariable** · *loop counter*
- **Ausgabestrom** · *output stream*

## Im AlPro-Skript

- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.3.4** Range-Based For-Loops (S. 78)

## Tipps

<details><summary>Tipp: Das Array als Bauplan</summary>

```cpp
std::vector<int> anzahl = {1, 2, 3, 4, 5, 4, 3, 2, 1};
for(const auto& n : anzahl) {
    // n Sterne ausgeben
}
```

</details>

<details><summary>Tipp: Ohne Array</summary>

Zwei Schleifen hintereinander: eine von 1 bis 5 aufwärts, eine von 4 bis 1 abwärts. Oder eine Schleife von -4 bis 4 mit `5 - std::abs(i)` Sternen.

</details>

## Tests

Die Ausgabe muss exakt dem Muster oben entsprechen (9 Zeilen).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
