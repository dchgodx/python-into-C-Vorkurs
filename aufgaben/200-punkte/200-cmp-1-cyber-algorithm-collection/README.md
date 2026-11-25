# Cyber-Algorithm-Collection

**200 Punkte** · Comprehensions → Algorithmen · Python-Original: „Cyber-Comprehension-Collection“

## Aufgabe

Python hat **Comprehensions** wie `[x**2 for x in range(18)]`. In C++ erreichst du dasselbe mit Schleifen, Algorithmen aus `<algorithm>` oder **Ranges/Views** aus `<ranges>` (C++20). Löse jede Aufgabe zuerst mit einer normalen Schleife und dann – wo möglich – mit `std::views`.

1. Array mit allen Zahlen 0 bis einschließlich 17.
2. Array mit den Quadratzahlen von 0 bis 17.
3. Array mit allen durch 3 teilbaren Zahlen von 1 bis 33.
4. Aus `{"cool", "toll", "nice", "klasse"}` ein Array mit Präfix `"cyber-"`.
5. Map, die 21 bis 32 auf ihre Kubikzahl abbildet.
6. 5×5-Matrix aus Nullen (ein einziger Konstruktoraufruf!).
7. Map, die 7 bis 21 auf ihre **Hexadezimaldarstellung** abbildet (`std::format("{:#x}", n)` → `"0x7"`).

**Bonus:** 4×4-Matrix mit 1–16 zeilenweise.

## Fachbegriffe

- **Bereich** · *range*
- **Sicht** · *view*
- **Lambda-Funktion** · *lambda*
- **transformieren** · *transform*
- **filtern** · *filter*
- **Hexadezimal** · *hexadecimal*

## Im AlPro-Skript

- **10.2.2** Iterierbare Container im Allgemeinen (S. 154)
- **14.5.1** Lambda-Funktionen (S. 257)
- **5.3.4** Range-Based For-Loops (S. 78)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)

## Tipps

<details><summary>Tipp: Views in C++20</summary>

```cpp
#include <ranges>
for(int x : std::views::iota(0, 18)
          | std::views::filter([](int x) { return x % 3 == 0; })
          | std::views::transform([](int x) { return x * x; })) {
    ...
}
```
Eine **View** ist „faul“ (*lazy*): Sie berechnet erst beim Durchlaufen. In einen `std::vector` bekommst du sie mit einer Schleife + `push_back` (oder in C++23 mit `std::ranges::to<std::vector>()`).

</details>

<details><summary>Tipp: Matrix aus Nullen</summary>

`std::vector<std::vector<int>> m(5, std::vector<int>(5, 0));`

</details>

## Tests

```
2) 0 1 4 9 16 ... 289
3) 3 6 9 ... 33 (11 Zahlen)
7) 7 -> 0x7, ..., 21 -> 0x15
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
