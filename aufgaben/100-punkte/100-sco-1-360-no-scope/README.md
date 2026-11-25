# 360 no-scope?

**100 Punkte** · Scopes · Python-Original: „360 no-scope?“

## Aufgabe

Sage die Ausgabe **vorher**, ohne das Programm auszuführen. Eine Stelle kompiliert nicht – welche, und warum ist das in C++ ein **Compilerfehler** statt (wie in Python) eines Laufzeitfehlers?

```cpp
#include <iostream>
#include <string>

std::string fakt = "Portal ist ein super Spiel";

void coole_funktion() {
    std::cout << fakt << std::endl;
}

void doofe_funktion() {
    std::string fakt = "Portal ist ein bloedes Spiel!!!";
    std::cout << fakt << std::endl;
    std::cout << ::fakt << std::endl;
}

void komische_funktion() {
    std::cout << fakt << std::endl;
    {
        std::string fakt = "Portal 2 ist noch besser";
        std::cout << fakt << std::endl;
    }
    std::cout << fakt << std::endl;
}

void witzige_funktion() {
    std::string fakt2 = "Portal 3 wann?";
}

void verdaechtige_funktion() {
    std::cout << fakt2 << std::endl;
}

int main() {
    doofe_funktion();
    coole_funktion();
    komische_funktion();
    witzige_funktion();
    for(int i = 0; i < 2; i++) {
        std::string fakt = std::to_string(i);
        std::cout << fakt << std::endl;
    }
    std::cout << fakt << std::endl;
    verdaechtige_funktion();
}
```

Entferne danach die fehlerhafte Funktion und prüfe deine Vorhersage.

## Fachbegriffe

- **Gültigkeitsbereich** · *scope*
- **globale Variable** · *global variable*
- **lokale Variable** · *local variable*
- **Verdeckung** · *shadowing*
- **Blockscope** · *block scope*

## Im AlPro-Skript

- **12.5.3** Sichtbarkeit (S. 188)
- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.5.2** Namespaces (S. 90)
- **4.3.2** Der Stackspeicher (S. 60)

## Tipps

<details><summary>Tipp: Der faule Compiler</summary>

Stell dir vor, du suchst einen Namen: Zuerst im innersten Block `{ }`, dann im umgebenden, … bis zum globalen Scope. Der erste Treffer gewinnt. `::fakt` springt direkt zum globalen Namen.

</details>

## Tests

Siehe Musterlösung (8 Ausgabezeilen von `doofe_funktion` bis zur globalen Ausgabe).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
