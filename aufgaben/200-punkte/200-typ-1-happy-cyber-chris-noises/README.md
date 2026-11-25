# Happy Cyber-Chris noises

**200 Punkte** · Typen sichtbar machen · Python-Original: „Happy Cyber-Chris noises“

## Aufgabe

In Python sind Type Hints optional – in C++ hat **jede** Variable einen festen Typ (Skript 5.2.1). Mit `auto` überlässt man es aber dem Compiler, den Typ abzuleiten. Cyber-Chris, dein neuer Chef, will, dass der Typ jeder Variable **sofort sichtbar** ist.

Ersetze in diesem Programm **jedes** `auto` durch den konkreten Typ:

```cpp
#include <iostream>
#include <map>
#include <string>
#include <vector>

auto var_1 = 42;
auto var_2 = 1.5;
auto var_3 = std::string("das ist ein string!");
auto var_4 = false;
auto var_5 = "Achtung, Falle!";
auto var_6 = 42u;
auto var_7 = 3.0f;

auto cool_list = std::vector<int>{1, 2, 3};
auto cool_map = std::map<int, std::string>{{42, "Die Antwort"}};
auto mega_cool_map = std::map<int, std::vector<int>>{{1, cool_list}};

auto was_gebe_ich_wohl_zurueck(std::string text, int number, char c) {
    return text + std::string(number, c);
}

int main() {
    auto ergebnis = was_gebe_ich_wohl_zurueck("C++ goes b", 10, 'r');
    std::cout << ergebnis << std::endl;
    auto laenge = ergebnis.size();
    return 0;
}
```

**Fragen:** Welchen Typ hat `var_5` – Überraschung? Was bedeuten die Suffixe `u` und `f`? Wann ist `auto` sinnvoll (Tipp: Iteratoren, Lambdas)?

## Fachbegriffe

- **statische Typisierung** · *static typing*
- **Typableitung** · *type deduction (auto)*
- **Rückgabetyp** · *return type*
- **explizit** · *explicit*

## Im AlPro-Skript

- **5.2.1** Typen (S. 68)
- **5.2.2** Variablen (S. 69)
- **5.4** Funktionen (S. 81)
- **14.6** Generische Programmierung und C++Templates (WIP) (S. 264)

## Tipps

<details><summary>Tipp: Typ verraten lassen</summary>

Ein Trick: Schreibe `int x = var_5;` – die Fehlermeldung des Compilers verrät den echten Typ.

</details>

## Tests

Ausgabe: `C++ goes brrrrrrrrrr`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
