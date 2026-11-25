# Pascalsches Dreieck

**200 Punkte** · Funktionen · Python-Original: „Pascalsches Dreieck“

## Aufgabe

1. Schreibe `std::vector<long long> naechste_zeile(const std::vector<long long>& zeile)`, die zur gegebenen Zeile des **Pascalschen Dreiecks** die nächste berechnet. Jede Zeile beginnt und endet mit 1; jede innere Zahl ist die Summe der beiden darüber.
2. Schreibe `void pascal(int n)`, die die ersten `n` Zeilen ausgibt.

```
[1]
[1, 1]
[1, 2, 1]
[1, 3, 3, 1]
[1, 4, 6, 4, 1]
```

**Bonus:** Zentriere die Ausgabe zu einem echten Dreieck. **Bonus 2:** Schreibe `long long binom(int n, int k)` rekursiv über `binom(n-1, k-1) + binom(n-1, k)` (Skript 1.2.1). Warum ist das für große n langsam?

## Fachbegriffe

- **Pascalsches Dreieck** · *Pascal's triangle*
- **Binomialkoeffizient** · *binomial coefficient*
- **Rekursion** · *recursion*
- **Iteration** · *iteration*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **1.2.1** Rekursion (S. 18)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)

## Tipps

<details><summary>Tipp: Neue Zeile bauen</summary>

Starte mit `{1}`, hänge für jedes benachbarte Paar `zeile[i] + zeile[i + 1]` an, und am Ende noch eine `1`.

</details>

## Tests

```cpp
assert((naechste_zeile({1}) == std::vector<long long>{1, 1}));
assert((naechste_zeile({1, 3, 3, 1}) == std::vector<long long>{1, 4, 6, 4, 1}));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
