# Catch the Bug

**100 Punkte** · Schleifen · Python-Original: „Catch the Python“

## Aufgabe

Der folgende Code soll für jeden Eintrag einer **geordneten Abbildung** (*ordered map*, `std::map`) Schlüssel und Wert ausgeben – kompiliert aber nicht. Korrigiere ihn.

```cpp
#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, std::string> dct = {
        {"Hallo", "Welt"}, {"Antwort", 42}, {"C++", "cool!"}
    };
    for(??? : dct) {
        std::cout << "Schluessel: " << key << std::endl;
        std::cout << "Wert: " << value << std::endl;
    }
}
```

Zwei Probleme: Der Platzhalter `???` und … ein Typproblem, das es in Python nicht gibt. Welches?

## Fachbegriffe

- **geordnete Abbildung** · *ordered map (std::map)*
- **Schlüssel-Wert-Paar** · *key-value pair*
- **strukturierte Bindung** · *structured binding*

## Im AlPro-Skript

- **5.3.4** Range-Based For-Loops (S. 78)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **11.3** Datenstrukturen in C++ (S. 174)

## Tipps

<details><summary>Tipp: Strukturierte Bindung</summary>

Seit C++17 kann man ein Paar direkt zerlegen: `for(const auto& [key, value] : dct)`. Ohne das: `for(const auto& eintrag : dct)` und dann `eintrag.first` / `eintrag.second`.

</details>

<details><summary>Tipp: Typproblem</summary>

Alle Werte einer `std::map<std::string, std::string>` müssen Strings sein. `42` ist ein `int`.

</details>

## Tests

Erwartete Ausgabe (Achtung: `std::map` sortiert nach Schlüssel!):
```
Schluessel: Antwort
Wert: 42
Schluessel: C++
Wert: cool!
Schluessel: Hallo
Wert: Welt
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
