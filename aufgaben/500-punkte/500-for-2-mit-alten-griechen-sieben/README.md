# Mit alten Griechen sieben

**500 Punkte** · Schleifen · Python-Original: „Mit alten Griechen sieben“

## Aufgabe

Schreibe `std::vector<int> prim(int max = 100)`, die alle Primzahlen ≤ `max` zurückgibt – mit dem **Sieb des Eratosthenes**:

1. Lege ein `std::vector<bool> ist_prim(max + 1, true)` an; 0 und 1 sind keine Primzahlen.
2. Für jede Zahl `p` ab 2, die noch als prim markiert ist: Streiche alle Vielfachen `p*p, p*p + p, …`.
3. Was übrig bleibt, sind Primzahlen.

**Vergleich mit dem Skript:** Abschnitt 2.2.1 analysiert einfache **Primzahltester** (eine Zahl prüfen). Wann lohnt sich das Sieb? Miss die Laufzeit beider Ansätze für `max = 1'000'000` mit `<chrono>`.

## Fachbegriffe

- **Primzahl** · *prime number*
- **Sieb des Eratosthenes** · *sieve of Eratosthenes*
- **Laufzeitanalyse** · *runtime analysis*
- **Standardargument** · *default argument*

## Im AlPro-Skript

- **2.2.1** Einfache Primzahltester (S. 28)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)
- **5.4** Funktionen (S. 81)

## Tipps

<details><summary>Tipp: Warum ab p*p?</summary>

Kleinere Vielfache `k*p` mit `k < p` wurden schon beim Sieben mit `k` gestrichen.

</details>

<details><summary>Tipp: Warum bis √max?</summary>

Ist `p*p > max`, gibt es nichts mehr zu streichen – die äußere Schleife kann `while(p * p <= max)` lauten.

</details>

## Tests

```cpp
assert(prim().size() == 25);           // 25 Primzahlen bis 100
assert((prim(20) == std::vector<int>{2, 3, 5, 7, 11, 13, 17, 19}));
assert(prim(1).empty());
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
