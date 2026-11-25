# Number on my list

**100 Punkte** · Listen · Python-Original: „Number on my list“

## Aufgabe

Gegeben ist `std::vector<int> a = {2, 4, 6, 8, 10};`

**Teil 1:** Hänge `42` an.

**Teil 2:** Gib aus:
1. das Element `42`,
2. nur die ersten 3 Elemente,
3. die Zahlen `6` und `8`,
4. nur die letzten 4 Elemente.

C++ hat kein `a[1:3]` wie Python. Nutze Schleifen über Indizes – oder `std::span` (C++20) mit `.first(n)`, `.last(n)`, `.subspan(offset, n)`.

*Hinweis:* Mit `std::string` geht das ähnlich: `s.substr(start, länge)`.

**Teil 3:** Finde heraus, was die folgenden Werkzeuge tun:
```cpp
std::vector<int> b = {2, 2, 2, 4};
std::cout << std::count(b.begin(), b.end(), 2) << std::endl;
std::string hallo = "Hallo";
std::cout << std::count(hallo.begin(), hallo.end(), 'l') << std::endl;
std::cout << std::find(a.begin(), a.end(), 8) - a.begin() << std::endl;
std::cout << *std::min_element(a.begin(), a.end()) << std::endl;
std::cout << *std::max_element(a.begin(), a.end()) << std::endl;
a.erase(a.begin() + 2);
std::reverse(a.begin(), a.end());
```

## Fachbegriffe

- **dynamisches Array** · *dynamic array*
- **anhängen** · *append (push_back)*
- **Index** · *index*
- **Teilbereich** · *slice / subrange (std::span)*
- **umkehren** · *reverse*

## Im AlPro-Skript

- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)
- **11.3** Datenstrukturen in C++ (S. 174)

## Tipps

<details><summary>Tipp: std::span</summary>

```cpp
#include <span>
std::span<const int> alles(a);
for(const auto& x : alles.first(3)) { ... }
```

</details>

<details><summary>Tipp: Iteratoren</summary>

`a.begin()` zeigt auf das erste Element, `a.end()` **hinter** das letzte. `a.begin() + 2` zeigt auf Index 2. Viele Algorithmen arbeiten mit solchen Bereichen `[anfang, ende)`.

</details>

## Tests

```
1) 42
2) 2 4 6
3) 6 8
4) 8 10 42 ... (die letzten 4: 6 8 10 42)
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
