# Alles falsch

**100 Punkte** · Debugger · Python-Original: „Alles Falsch“

## Aufgabe

`flatten` soll ein zweidimensionales Array in ein eindimensionales umwandeln. Es liefert aber manchmal Müll oder stürzt ab. Finde den Fehler mit dem Debugger – und lerne ein zweites Werkzeug kennen: den **AddressSanitizer**.

```cpp
#include <iostream>
#include <vector>

// Macht aus einem verschachtelten Array ein einzelnes Array mit allen Elementen.
std::vector<int> flatten(const std::vector<std::vector<int>>& verschachtelt) {
    std::vector<int> ergebnis;
    for(std::size_t i = 0; i < verschachtelt.size(); i++) {
        for(std::size_t j = 0; j <= verschachtelt[i].size(); j++) {
            ergebnis.push_back(verschachtelt[i][j]);
        }
    }
    return ergebnis;
}

int main() {
    for(const auto& x : flatten({{5}, {85, 3}})) {
        std::cout << x << ' ';
    }
    std::cout << std::endl;
}
```

1. Starte das Programm normal. Was siehst du?
2. Kompiliere mit `clang++ -std=c++20 -g -fsanitize=address flatten.cpp` und starte erneut. Was sagt die Meldung?
3. Behebe den Fehler.
4. **Bonus:** Schreibe die Funktion mit range-based for-Schleifen, sodass dieser Fehler gar nicht passieren kann.

*(Python-Original: Dort war der Fehler, dass `5` keine Liste ist. In C++ verhindert das Typsystem genau diesen Fehler schon beim Kompilieren – dafür lauern andere.)*

## Fachbegriffe

- **Speicherfehler** · *memory error*
- **Off-by-one-Fehler** · *off-by-one error*
- **Sanitizer** · *sanitizer*
- **Bereichsprüfung** · *bounds checking*

## Im AlPro-Skript

- **A.3** Integrated Development Environments (IDEs) (S. 271)
- **A.2** Der Compiler (S. 270)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)

## Tipps

<details><summary>Tipp: Wo genau?</summary>

Schau dir die Bedingung der inneren Schleife an. Welche Indizes hat ein Array der Größe 2?

</details>

<details><summary>Tipp: .at() als Detektor</summary>

Ersetze `[j]` testweise durch `.at(j)` – dann wirft das Programm `std::out_of_range` statt still Unsinn zu lesen.

</details>

## Tests

Erwartete Ausgabe: `5 85 3`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
