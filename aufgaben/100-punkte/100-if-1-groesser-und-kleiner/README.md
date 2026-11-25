# Größer und Kleiner

**100 Punkte** · If-Abfragen · Python-Original: „Größer und Kleiner“

## Aufgabe

Schreibe eine Funktion `bool zwischen_5_und_10(int zahl)`, die prüft, ob eine Zahl **zwischen 5 und 10** liegt (beide Grenzen eingeschlossen).

Achtung, Python-Falle: Der Ausdruck `5 <= zahl <= 10` kompiliert in C++ zwar, macht aber etwas völlig anderes! Finde heraus, was, und schreibe die Bedingung korrekt mit `&&`.

## Fachbegriffe

- **Vergleichsoperator** · *comparison operator*
- **logisches Und** · *logical and*
- **Intervall** · *interval*

## Im AlPro-Skript

- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.2.4** Expressions (S. 72)

## Tipps

<details><summary>Tipp: Warum 5 <= zahl <= 10 falsch ist</summary>

C++ wertet von links aus: `(5 <= zahl)` ergibt `true`/`false`, also `1`/`0`. Danach wird `1 <= 10` bzw. `0 <= 10` geprüft – das ist immer wahr.

</details>

## Tests

```cpp
assert(zwischen_5_und_10(5));
assert(zwischen_5_und_10(10));
assert(!zwischen_5_und_10(4));
assert(!zwischen_5_und_10(42));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
