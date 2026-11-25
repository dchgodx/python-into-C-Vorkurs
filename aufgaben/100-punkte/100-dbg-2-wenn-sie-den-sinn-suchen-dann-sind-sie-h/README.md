# Wenn Sie den Sinn suchen, dann sind Sie hier falsch.

**100 Punkte** · Debugger · Python-Original: „Wenn Sie den Sinn suchen, dann sind Sie hier falsch.“

## Aufgabe

Setze Haltepunkte auf die beiden `b.push_back(...)`-Zeilen, starte den Debugger und beobachte die Variablen.

```cpp
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<std::vector<int>> a = {{0, 28, 9}, {5, 0, 7}, {0, 9, 3}, {28, 6, 9}};
    std::vector<std::vector<int>> b;
    for(auto& elem : a) {
        b.push_back(elem);
        std::sort(elem.begin(), elem.end());
        for(std::size_t i = 0; i < elem.size(); i++) {
            int temp = elem[(i + 1) % elem.size()];
            b.push_back({temp});
            elem.pop_back();
        }
    }
}
```

1. Was ist `i` und welche Werte nimmt es an?
2. Welchen Typ hat `elem`? Warum `auto&` und nicht `auto`?
3. Was macht `pop_back()`?
4. Welche Variablen ändern sich nach `std::sort(...)`? **Ändert sich auch der Eintrag in `b`?** (In Python schon – in C++?)
5. Was macht `temp`?
6. Wie sehen `a` und `b` am Ende aus?

## Fachbegriffe

- **Beobachtungsausdruck** · *watch expression*
- **Kopie** · *copy*
- **Referenz** · *reference*
- **Variablenansicht** · *variables view*

## Im AlPro-Skript

- **A.3** Integrated Development Environments (IDEs) (S. 271)
- **5.2.5** Variablen, konstante Variablen, Referenzen und konstante Referenzen (S. 74)
- **5.3.4** Range-Based For-Loops (S. 78)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)

## Tipps

<details><summary>Tipp: Kopie oder Referenz?</summary>

`b.push_back(elem)` legt eine **Kopie** in `b` ab. Python-Listen speichern dagegen nur Verweise auf dasselbe Objekt (Skript 5.2.5).

</details>

## Tests

Am Ende sind alle inneren Arrays von `a` nur noch 1 Element lang.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
