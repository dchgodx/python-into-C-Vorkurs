# Mach es besser als Marc (2023)

**500 Punkte** · Daten & APIs (offline) · Python-Original: „Mach es besser als Marc (2023)“

## Aufgabe

Marc hat alles in **eine** Datei gepackt. Bringe sein Programm in eine saubere **Projektstruktur** nach Skript A.4 und 5.7:

```
katzen/
├── include/katzen/katzenrasse.hpp   (Deklarationen)
├── src/katzenrasse.cpp              (Definitionen)
├── src/main.cpp
└── CMakeLists.txt                   (Bonus)
```

Alle Funktionen und Typen liegen im **Namensraum** (*namespace*) `katzen` (Skript 5.5.2).

Ausgangscode (eine Datei):
```cpp
#include <iostream>
#include <string>
#include <vector>

struct KadsenRasse { std::string id, name, life_span; };

std::vector<KadsenRasse> getAllTheCatsBreeds() {
    return {{"abys", "Abyssinian", "14 - 15"}, {"bure", "Burmese", "15 - 16"},
            {"ragd", "Ragdoll", "12 - 17"}, {"sphy", "Sphynx", "12 - 14"}};
}

// liefert true, wenn die MAXIMALE Lebenserwartung >= minimal_benoetigtes_alter
bool filterKadsen(KadsenRasse k, int minimal_benoetigtes_alter = 15) {
    std::string ende = k.life_span.substr(k.life_span.rfind(' ') + 1);
    if(std::stoi(ende) >= minimal_benoetigtes_alter) return true; else return false;
}

std::string ladeKadsenRunter(KadsenRasse k) {
    return "./images/" + k.id + "_1.jpg";   // TODO: API-Key REPLACE_ME
}

int main() {
    for(auto k : getAllTheCatsBreeds()) {
        if(filterKadsen(k)) {
            std::cout << k.name << ", " << k.life_span << ", " << k.id << std::endl;
            std::cout << ladeKadsenRunter(k) << std::endl;
        }
    }
}
```

1. Teile in `.hpp` (mit `#pragma once` oder Include-Guard) und `.cpp` auf.
2. Benenne alles einheitlich (`snake_case`, sprechend), ergänze `const&` und `[[nodiscard]]` wo sinnvoll.
3. Kompiliere per Hand: `clang++ -std=c++20 -Iinclude src/*.cpp -o katzen` (Skript A.2).
4. **Bonus:** Schreibe eine `CMakeLists.txt` (Skript A.5).

## Fachbegriffe

- **Headerdatei** · *header file*
- **Quelldatei** · *source file*
- **Namensraum** · *namespace*
- **Include-Guard** · *include guard*
- **Übersetzungseinheit** · *translation unit*
- **Buildsystem** · *build system*

## Im AlPro-Skript

- **5.7** Headerdateien (S. 94)
- **5.5.2** Namespaces (S. 90)
- **A.4** Projektstruktur (S. 272)
- **A.2** Der Compiler (S. 270)
- **A.5** Buildsysteme (WIP) (S. 273)

## Tipps

<details><summary>Tipp: Header-Gerüst</summary>

```cpp
// include/katzen/katzenrasse.hpp
#pragma once
#include <string>
#include <vector>

namespace katzen {

struct Katzenrasse {
    std::string id;
    std::string name;
    std::string lebensspanne;
};

std::vector<Katzenrasse> alle_rassen();
[[nodiscard]] bool wird_alt_genug(const Katzenrasse& rasse, int mindestalter = 15);

}
```

</details>

<details><summary>Tipp: CMake</summary>

```cmake
cmake_minimum_required(VERSION 3.20)
project(katzen CXX)
set(CMAKE_CXX_STANDARD 20)
add_executable(katzen src/main.cpp src/katzenrasse.cpp)
target_include_directories(katzen PRIVATE include)
```

</details>

## Tests

Ausgabe (Mindestalter 15): Abyssinian, Burmese, Ragdoll – jeweils mit Bildpfad. Sphynx fehlt.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
