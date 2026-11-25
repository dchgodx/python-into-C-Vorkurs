# Matrix in einem Ausdruck

**500 Punkte** · Comprehensions → Algorithmen · Python-Original: „List-Comprehension“

## Aufgabe

Erzeuge diese 5×5-Matrix als `const std::vector<std::vector<int>>` – in **einem einzigen Initialisierungsausdruck** (wie eine verschachtelte List-Comprehension):

```
0 0 1 0 0
0 0 1 0 0
1 1 1 1 1
0 0 1 0 0
0 0 1 0 0
```

Weil die Variable `const` ist, kannst du sie nicht erst leer anlegen und danach befüllen. Der C++-Trick: ein **sofort aufgerufener Lambda-Ausdruck** (*IILE*, Skript 14.5.1):

```cpp
const auto matrix = [] {
    std::vector<std::vector<int>> m;
    // ... befüllen ...
    return m;
}();   // <- die () rufen das Lambda sofort auf
```

**Bonus:** Mache die Größe zu einer Variablen `n` (ungerade) und fange sie im Lambda mit `[n]` ein.

## Fachbegriffe

- **sofort aufgerufener Lambda-Ausdruck** · *immediately invoked lambda expression (IILE)*
- **bool nach int** · *bool to int*
- **Initialisierung** · *initialization*
- **Konstante** · *constant (const)*

## Im AlPro-Skript

- **14.5.1** Lambda-Funktionen (S. 257)
- **5.2.4** Expressions (S. 72)
- **5.6** Einleitung Typumwandlung (S. 92)
- **10.2.2** Iterierbare Container im Allgemeinen (S. 154)

## Tipps

<details><summary>Tipp: Bedingung</summary>

Wie im Python-Tipp: `static_cast<int>(zeile == 2 || spalte == 2)` – `true` wird zu `1`, `false` zu `0`.

</details>

## Tests

```cpp
assert(matrix[2] == std::vector<int>(5, 1));
assert(matrix[0][2] == 1 && matrix[0][0] == 0);
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
