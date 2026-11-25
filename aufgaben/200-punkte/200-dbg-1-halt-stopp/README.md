# Halt Stopp!

**200 Punkte** · Debugger · Python-Original: „Halt Stopp!“

## Aufgabe

Setze **bedingte Haltepunkte** (*conditional breakpoints*), sodass das Programm anhält, wenn:

1. `e == 0`
2. `elem` gleich `{2, 0, 4}` ist (noch unsortiert!)
3. `b` die Länge 5 hat
4. die Länge von `elem` gleich `e` ist

```cpp
#include <algorithm>
#include <vector>

int main() {
    std::vector<std::vector<int>> a = {{0, 3, 2}, {2, 0, 4}, {0, 2, 1}, {4, 6, 3}};
    std::vector<int> b;
    for(auto& elem : a) {
        b.push_back(elem.front());
        std::sort(elem.begin(), elem.end());
        for(std::size_t i = 0; i < elem.size(); i++) {
            int e = elem[i];
            int temp = elem[(i + 1) % elem.size()];
            b.push_back(temp);
            elem.pop_back();
        }
    }
}
```
Kompiliere mit `-g -O0`. In VS Code: Rechtsklick auf den roten Punkt → *Edit Breakpoint* → *Expression*. In gdb: `break 12 if e == 0`.

## Fachbegriffe

- **bedingter Haltepunkt** · *conditional breakpoint*
- **Bedingungsausdruck** · *condition expression*
- **Trefferanzahl** · *hit count*

## Im AlPro-Skript

- **A.3** Integrated Development Environments (IDEs) (S. 271)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)

## Tipps

<details><summary>Tipp: Vergleich in der Bedingung</summary>

In gdb sind Vergleiche ganzer Vektoren umständlich – prüfe einzelne Elemente: `elem[0] == 2 && elem[1] == 0 && elem[2] == 4` bzw. `b.size() == 5`.

</details>

## Tests

Halt 1 tritt zum ersten Mal im ersten Durchlauf bei `i == 0` auf (sortiert: `{0, 2, 3}`).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
