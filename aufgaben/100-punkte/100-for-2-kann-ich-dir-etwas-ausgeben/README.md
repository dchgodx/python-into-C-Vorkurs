# Kann ich dir etwas ausgeben?

**100 Punkte** · Schleifen · Python-Original: „Kann ich dir etwas ausgeben?“

## Aufgabe

Python hat `range()`, C++ hat die klassische **for-Schleife** mit Initialisierung, Bedingung und Schritt. Schreibe for-Schleifen, die:

1. die Elemente von `std::vector<char> v = {'C', 'Y', 'B', 'E', 'R'};` nacheinander ausgeben,
2. die Buchstaben von `std::string s = "CyBeR";` ausgeben,
3. die Zahlen 0 bis 9 ausgeben,
4. die Zahlen 0 bis -9 ausgeben,
5. die Zahlen -1 bis -10 ausgeben,
6. für einen String `s` die Zahlen von 0 bis `s.size()` (einschließlich) ausgeben,
7. die Buchstaben von `"CyBeR"` rückwärts ausgeben.

**Bonus:** Löse 7 auch mit Reverse-Iteratoren (`s.rbegin()`, `s.rend()`) und mit `std::views::reverse` (C++20, `<ranges>`).

## Fachbegriffe

- **Zählschleife** · *counting loop*
- **range-based for-Schleife** · *range-based for loop*
- **Schrittweite** · *step*
- **rückwärts** · *reverse*

## Im AlPro-Skript

- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.3.4** Range-Based For-Loops (S. 78)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)

## Tipps

<details><summary>Tipp: Python range → C++</summary>

| Python | C++ |
|---|---|
| `range(10)` | `for(int i = 0; i < 10; i++)` |
| `range(27, 42, 2)` | `for(int i = 27; i < 42; i += 2)` |
| `range(0, -10, -1)` | `for(int i = 0; i > -10; i--)` |

</details>

<details><summary>Tipp: Rückwärts mit Index – Vorsicht!</summary>

`for(std::size_t i = s.size() - 1; i >= 0; i--)` ist eine Endlosschleife, weil `std::size_t` nie negativ wird. Nimm `int` oder zähle anders.

</details>

## Tests

Erwartete Ausgabe für 7: `R e B y C`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
