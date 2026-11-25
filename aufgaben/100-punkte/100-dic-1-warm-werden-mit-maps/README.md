# Warm werden mit Maps

**100 Punkte** · Dictionaries (Maps) · Python-Original: „Warm werden mit Dictionaries“

## Aufgabe

Pythons `dict` entspricht in C++ `std::map` (geordnet, Skript 10.3.7) oder `std::unordered_map` (hashend, 10.3.9).

```cpp
std::map<std::string, std::string> adj = {{"a", "awesome"}, {"c", "cyber"}};
```

1. Füge den Schlüssel `"b"` mit einem beschreibenden Wort hinzu.
2. Gib den Wert zu `"a"` aus und fülle mit Werten aus `adj` den Satz
   `std::format("Ich bin {}, du bist {}, zusammen sind wir {}!", ...)` (C++20, `<format>`).
3. Finde heraus, was diese Werkzeuge tun – und was die Python-Entsprechung wäre:
```cpp
std::cout << adj.contains("a") << std::endl;            // in
auto it = adj.find("z");                                 // get
std::cout << (it != adj.end() ? it->second : "42") << std::endl;
for(const auto& [k, v] : adj) { std::cout << k << ' '; }  // keys
for(const auto& [k, v] : adj) { std::cout << v << ' '; }  // values
std::cout << adj.rbegin()->first << std::endl;          // max
adj.erase("a");                                          // del
std::cout << adj["neu"] << "|" << adj.size() << std::endl; // ???
std::cout << adj.at("gibts_nicht") << std::endl;        // ???
```
Was ist der gefährliche Unterschied zwischen `adj["x"]` und `adj.at("x")`?

## Fachbegriffe

- **geordnete Abbildung** · *ordered map (std::map)*
- **hashende Abbildung** · *hash map (std::unordered_map)*
- **Schlüssel** · *key*
- **Wert** · *value*
- **Formatstring** · *format string (std::format)*

## Im AlPro-Skript

- **10.2.4** Assoziative Container im Allgemeinen (S. 157)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **10.3.9** Hashende (Multi-)Abbildung (S. 163)
- **11.3** Datenstrukturen in C++ (S. 174)

## Tipps

<details><summary>Tipp: operator[] vs. at</summary>

`adj["neu"]` legt einen **leeren** Eintrag an, wenn der Schlüssel fehlt. `adj.at("neu")` wirft stattdessen `std::out_of_range`.

</details>

## Tests

```
awesome
Ich bin awesome, du bist brilliant, zusammen sind wir cyber!
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
