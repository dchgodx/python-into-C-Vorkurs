# Nur so durchschnittlich

**100 Punkte** · Listen · Python-Original: „Nur so durchschnittlich“

## Aufgabe

1. Schreibe `double mittelwert(const std::vector<double>& liste)`, die den arithmetischen Mittelwert berechnet.
   Beispiel: `mittelwert({2, 4, 6.5, 2, 8})` → `4.5`
2. In Python durfte die Liste `int` und `float` mischen. In C++ hat ein `std::vector` **einen** Elementtyp. Was passiert, wenn du `std::vector<int>` übergeben willst?
3. **Typangaben (statt Python-Type-Hints):** In C++ sind Typen Pflicht. Mache die Funktion mit einem **Template** (*template*, Skript 14.6) für beliebige Zahlentypen nutzbar: `template <typename T> double mittelwert(const std::vector<T>& liste)`.

## Fachbegriffe

- **arithmetisches Mittel** · *arithmetic mean*
- **Gleitkommazahl** · *floating-point number*
- **Summe** · *sum*
- **Funktionstemplate** · *function template*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **5.2.1** Typen (S. 68)
- **5.6** Einleitung Typumwandlung (S. 92)
- **14.6** Generische Programmierung und C++Templates (WIP) (S. 264)

## Tipps

<details><summary>Tipp: Summe</summary>

`std::accumulate(liste.begin(), liste.end(), 0.0)` aus `<numeric>` summiert – Achtung: Der Startwert `0.0` (nicht `0`!) bestimmt den Ergebnistyp.

</details>

## Tests

```cpp
assert(std::abs(mittelwert({2, 4, 6.5, 2, 8}) - 4.5) < 1e-9);
assert(mittelwert(std::vector<int>{1, 2}) == 1.5);   // Template-Version
```
Gleitkommazahlen vergleicht man nie mit `==`, sondern mit Toleranz.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
