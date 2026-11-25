# Schnell sein wie NumPy

**500 Punkte** · Module & Bibliotheken · Python-Original: „SCHNELL SEIN WIE NUMPY“

## Aufgabe

NumPy ist schnell, weil es Zahlen **zusammenhängend im Speicher** ablegt und in kompiliertem C/C++ rechnet. In C++ hast du das direkt – aber auch hier macht das **Speicherlayout** (Skript 4.2, 11.2.5) einen Unterschied.

**Aufgabe 1:** Schreibe `std::vector<double> zufall_summe_42(std::size_t n)`, die `n` Zufallszahlen liefert, deren Summe genau 42 ergibt (bis auf Rundungsfehler).

**Aufgabe 2 – Performance:**
a) `double mittelwert_verschachtelt(std::size_t n, std::size_t m)`: erzeugt einen `std::vector<std::vector<double>>` aus `n` Zeilen mit je `m` Zufallszahlen und berechnet den Durchschnitt aller Einträge.
b) `double mittelwert_flach(std::size_t n, std::size_t m)`: dasselbe mit **einem** `std::vector<double>` der Größe `n*m` (Index `zeile * m + spalte`, wie NumPy intern).
c) Miss beide mit `<chrono>` für verschiedene Größen. Kompiliere einmal mit `-O0` und einmal mit `-O2` (Skript A.2). Was fällt dir auf?

**Bonus:** Durchlaufe die flache Matrix einmal zeilenweise und einmal **spaltenweise**. Warum ist spaltenweise langsamer? (Stichwort: Cache)

## Fachbegriffe

- **Speicherlayout** · *memory layout*
- **zusammenhängender Speicher** · *contiguous memory*
- **Cache** · *cache*
- **Optimierungsstufe** · *optimization level*
- **Zeilenhauptordnung** · *row-major order*

## Im AlPro-Skript

- **4.2** Speichermodelle (S. 55)
- **4.3.3** Der Heapspeicher (S. 63)
- **11.2.5** Zur Realisierung des statischen Arrays (S. 169)
- **11.2.6** Zur Realisierung des dynamischen Arrays (S. 171)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)
- **A.2** Der Compiler (S. 270)

## Tipps

<details><summary>Tipp: Summe 42</summary>

Erzeuge `n` Zufallszahlen in `[0, 1)`, berechne ihre Summe `s` und multipliziere jede mit `42 / s`.

</details>

<details><summary>Tipp: Zufallszahlen in [0, 1)</summary>

`std::uniform_real_distribution<double> verteilung(0.0, 1.0);`

</details>

## Tests

`std::accumulate(v.begin(), v.end(), 0.0)` für `zufall_summe_42(1000)` ist `42 ± 1e-9`. Beide Mittelwerte liegen nahe `0.5`.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
