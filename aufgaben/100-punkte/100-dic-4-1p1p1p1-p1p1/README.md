# 1+1+1+1…+1+1

**100 Punkte** · Dictionaries (Maps) · Python-Original: „1+1+1+1…+1+1“

## Aufgabe

Python hat `collections.Counter`. In C++ baust du ihn mit einer `std::map<std::string, int>` nach – `zaehler[wort]++` reicht, weil fehlende Einträge mit `0` starten.

```cpp
std::vector<std::string> a = {
    "For-Schleifen", "Print", "Klassen", "Strings", "Print", "Klassen", "Print",
    "For-Schleifen", "Strings", "Print", "Klassen", "Print", "Remove", "Strings",
    "For-Schleifen", "Print", "Klassen", "Strings", "Print", "Klassen", "Print",
    "For-Schleifen", "Print", "Strings", "Print", "Klassen", "For-Schleifen", "Print"
};
std::vector<std::string> b = {
    "Print", "Print", "Klassen", "Strings", "For-Schleifen", "Print", "Klassen"
};
```

1. Zähle die Vorkommen in `a`.
2. Gib den häufigsten String aus.
3. Gib die Summe aller Zählungen aus.
4. Ziehe die Vorkommen aus `b` von denen aus `a` ab.
5. Schreibe dir eine kleine Klasse `Counter` mit `add`, `most_common` und `operator-=`.

**Bonus:** Zähle die Buchstaben eines Satzes (`std::map<char, int>`).

## Fachbegriffe

- **Häufigkeit** · *frequency*
- **zählen** · *count*
- **Histogramm** · *histogram*
- **Maximum suchen** · *find maximum*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **10.3.9** Hashende (Multi-)Abbildung (S. 163)
- **5.3.4** Range-Based For-Loops (S. 78)

## Tipps

<details><summary>Tipp: Maximum in einer Map</summary>

`std::max_element(m.begin(), m.end(), [](const auto& x, const auto& y) { return x.second < y.second; })` – vergleicht nach dem Wert.

</details>

## Tests

```
For-Schleifen: 5, Klassen: 6, Print: 11, Remove: 1, Strings: 5
Haeufigster: Print
Summe: 28
nach a - b: For-Schleifen: 4, Klassen: 4, Print: 8, Remove: 1, Strings: 4
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
