# Money, Money, Money

**200 Punkte** · Funktionen · Python-Original: „Money, Money, Money“

## Aufgabe

1. Schreibe `std::vector<std::string> berechne_geld(int euro)`, die für einen ganzen Eurobetrag die nötigen Scheine/Münzen liefert (größte zuerst).
   `berechne_geld(42)` → `{"20 Euro", "20 Euro", "2 Euro"}`
2. Schreibe `std::vector<std::string> geld_kompakt(const std::vector<std::string>& geld)`, die gleiche Einträge zusammenfasst:
   `{"2 mal 20 Euro", "1 mal 2 Euro"}` (Reihenfolge wie in der Eingabe!)
3. **Knifflig:** Überlade `berechne_geld(double betrag)` für Beträge mit Cent:
   `berechne_geld(42.99)` → `{"20 Euro", "20 Euro", "2 Euro", "50 Cent", "20 Cent", "20 Cent", "5 Cent", "2 Cent", "2 Cent"}`

**Wichtig:** `0.1 + 0.2 == 0.3` ist auch in C++ `false`! Rechne deshalb intern in **Cent als Ganzzahl**: `std::lround(betrag * 100)`.

## Fachbegriffe

- **Greedy-Algorithmus** · *greedy algorithm*
- **Stückelung** · *denomination*
- **Rundungsfehler** · *rounding error*
- **Überladung** · *overloading*
- **Festkommadarstellung** · *fixed-point representation*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **5.4.4** Überladen von Funktionsnamen (S. 87)
- **5.2.1** Typen (S. 68)
- **5.6** Einleitung Typumwandlung (S. 92)

## Tipps

<details><summary>Tipp: Stückelung</summary>

`const std::vector<int> werte_cent = {50000, 20000, 10000, 5000, 2000, 1000, 500, 200, 100, 50, 20, 10, 5, 2, 1};`

</details>

<details><summary>Tipp: Überladen statt isinstance</summary>

Python prüft mit `isinstance`, ob ein float übergeben wurde. In C++ wählt der Compiler anhand des Parametertyps die passende **Überladung** (Skript 5.4.4) – zur Kompilierzeit.

</details>

## Tests

```cpp
assert((berechne_geld(42) == std::vector<std::string>{"20 Euro", "20 Euro", "2 Euro"}));
assert((geld_kompakt(berechne_geld(42)) == std::vector<std::string>{"2 mal 20 Euro", "1 mal 2 Euro"}));
assert(berechne_geld(42.99).size() == 9);
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
