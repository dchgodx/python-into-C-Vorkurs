# Split

**200 Punkte** · Schleifen · Python-Original: „Split“

## Aufgabe

1. Schreibe `std::pair<std::vector<int>, std::vector<int>> split_list(const std::vector<int>& liste, int n)`, die die Liste in zwei neue Listen teilt: die ersten `n` Elemente und den Rest.
   `split_list({1, 2, 3, 4, 5, 6}, 3)` → `({1, 2, 3}, {4, 5, 6})`
2. **Randfälle:**
   - `n < 0` → erste Liste leer.
   - `n > liste.size()` → zweite Liste leer.

C++-Funktionen geben genau einen Wert zurück – mehrere Werte bündelt man in `std::pair`, `std::tuple` oder einer eigenen `struct` (Skript 5.4, 14.1.13). Beim Aufrufer entpackt eine **strukturierte Bindung** sie wieder:
```cpp
auto [vorne, hinten] = split_list(liste, 3);
```

## Fachbegriffe

- **Paar** · *pair (std::pair)*
- **strukturierte Bindung** · *structured binding*
- **Randfall** · *edge case*
- **frühes Zurückkehren** · *early return*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **14.1.13** Data Transfer Objets (S. 249)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)

## Tipps

<details><summary>Tipp: Vorzeitig zurückkehren</summary>

Eine Funktion darf mehrere `return`-Anweisungen haben – behandle die Randfälle zuerst.

</details>

<details><summary>Tipp: Teilbereich kopieren</summary>

`std::vector<int>(liste.begin(), liste.begin() + n)` kopiert die ersten `n` Elemente.

</details>

## Tests

```cpp
auto [a, b] = split_list({1, 2, 3, 4, 5, 6}, 3);   // {1,2,3}, {4,5,6}
auto [c, d] = split_list({1, 2, 3}, -1);            // {}, {1,2,3}
auto [e, f] = split_list({1, 2, 3}, 10);            // {1,2,3}, {}
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
