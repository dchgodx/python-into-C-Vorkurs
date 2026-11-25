# Rausschmeißer

**200 Punkte** · Schleifen · Python-Original: „Rausschmeißer“

## Aufgabe

1. Schreibe `std::vector<int> remove_element(const std::vector<int>& liste, int element)`, die eine **Kopie** ohne alle Vorkommen von `element` zurückgibt.
   `remove_element({2, 4, 4, 6, 7}, 4)` → `{2, 6, 7}`
2. Ergänze ein **Standardargument** `bool remove_only_first = false`. Bei `true` wird nur das erste Vorkommen ausgelassen:
   `remove_element({2, 4, 4, 6, 7}, 4, true)` → `{2, 4, 6, 7}`
3. **Bonus:** In Python funktionierte die Funktion auch mit Strings – sogar gemischt. In C++ machst du sie mit einem **Funktionstemplate** (Skript 12.6.4, 14.6) für beliebige Elementtypen nutzbar:
   `remove_element(std::vector<std::string>{"2", "Cyber", "Cyber", "42"}, std::string("Cyber"))`.
   Gemischte Typen in einem Array gehen in C++ nur mit `std::variant` – warum ist das meistens gar nicht nötig?

**Vergleich:** C++20 hat `std::erase(v, x)` – das verändert aber das Original.

## Fachbegriffe

- **Funktionstemplate** · *function template*
- **Standardargument** · *default argument*
- **generische Programmierung** · *generic programming*
- **Kopie** · *copy*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **12.6.4** Generische Funktionen (S. 203)
- **14.6** Generische Programmierung und C++Templates (WIP) (S. 264)
- **5.4.4** Überladen von Funktionsnamen (S. 87)

## Tipps

<details><summary>Tipp: Template</summary>

```cpp
template <typename T>
std::vector<T> remove_element(const std::vector<T>& liste, const T& element, bool remove_only_first = false)
```

</details>

## Tests

```cpp
assert((remove_element(std::vector<int>{2, 4, 4, 6, 7}, 4) == std::vector<int>{2, 6, 7}));
assert((remove_element(std::vector<int>{2, 4, 4, 6, 7}, 4, true) == std::vector<int>{2, 4, 6, 7}));
std::vector<std::string> s = {"2", "Cyber", "Cyber", "42"};
assert((remove_element(s, std::string("Cyber")) == std::vector<std::string>{"2", "42"}));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
