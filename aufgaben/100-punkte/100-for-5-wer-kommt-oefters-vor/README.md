# Wer kommt öfters (vor)?

**100 Punkte** · Schleifen · Python-Original: „Wer kommt öfters (vor)?“

## Aufgabe

Gegeben ist dieses dynamische Array:

```cpp
std::vector<std::string> namen = {
    "marcell d'avis", "mar", "marc", "avis", "marc", "marcell d'avis",
    "marcus", "avis", "marc", "d'avis", "marcell d'avis", "mar", "marc"
};
```

1. Wie oft kommt `"marcell d'avis"` vor?
2. Wie oft kommt `"marc"` (exakt) vor?
3. Welche **einzigartigen** Einträge gibt es?
4. Wie oft kommt `"marc"` vor, wenn es auch **innerhalb** anderer Strings zählt (z. B. in `"marcus"`)?

**Bonus:** Löse 1–3 ohne eigene Schleife, nur mit `std::count`, `std::set` und `std::count_if` aus `<algorithm>`.

## Fachbegriffe

- **zählen** · *count*
- **Menge** · *set (std::set)*
- **Teilstring** · *substring*
- **Algorithmus** · *algorithm*

## Im AlPro-Skript

- **5.3.4** Range-Based For-Loops (S. 78)
- **10.3.6** Geordnete (Multi-)Menge (S. 161)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **11.3** Datenstrukturen in C++ (S. 174)

## Tipps

<details><summary>Tipp: Teilstring finden</summary>

`str.find("marc") != std::string::npos` prüft, ob `"marc"` in `str` vorkommt. Seit C++23 gibt es `str.contains(...)`.

</details>

<details><summary>Tipp: Einzigartig</summary>

Ein `std::set<std::string>` speichert jedes Element nur einmal – und sortiert automatisch. Man kann es direkt aus dem Array bauen: `std::set<std::string> s(namen.begin(), namen.end());`

</details>

## Tests

```
1) 3
2) 4
3) avis d'avis mar marc marcell d'avis marcus
4) 8
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
