# Mehr Happy Cyber-Chris noises

**200 Punkte** · Typen sichtbar machen · Python-Original: „Mehr Happy Cyber-Chris noises“

## Aufgabe

Ein naiver Passwortprüfer – alle Typen wurden mit `auto` versteckt. Mache jeden Typ sichtbar, setze `const`/Referenzen korrekt und beantworte die Bonusfragen.

```cpp
#include <iostream>
#include <map>
#include <string>
#include <vector>

auto message_1 = "Passwort ist zu kurz (min. 8 Zeichen)";
auto message_2 = "Passwort hat zu wenig Buchstaben (min. 3)";
auto message_3 = "Passwort hat zu wenig Zahlen (min. 2)";
auto message_4 = "Passwort hat kein Sonderzeichen (min. 1)";

auto numbers = std::vector<char>{'3', '9', '4', '2'};
auto characters = std::map<std::string, std::vector<char>>{
    {"letters", {'a', 'b', 'e', 'h', 'l', 't', 'y', 'W'}},
    {"special", {'!', '?', '#', '$'}}
};

auto character_counter(auto password, auto zeichen) {
    auto anzahl = 0;
    for(auto c : password) {
        for(auto z : zeichen) {
            if(c == z) {
                anzahl++;
            }
        }
    }
    return anzahl;
}

auto naive_password_check(auto password) {
    if(password.size() < 8) { std::cout << message_1 << std::endl; return false; }
    if(character_counter(password, characters["letters"]) < 3) { std::cout << message_2 << std::endl; return false; }
    if(character_counter(password, numbers) < 2) { std::cout << message_3 << std::endl; return false; }
    if(character_counter(password, characters["special"]) < 1) { std::cout << message_4 << std::endl; return false; }
    return true;
}

int main() {
    if(naive_password_check(std::string("Wheatley!42"))) {
        std::cout << "Stein starkes Passwort!" << std::endl;
    }
}
```

**Bonus:**
1. `auto` als Parametertyp macht die Funktion zu einem **Template** – sie akzeptiert *alles*. Was passiert bei `naive_password_check(123)`? Vergleiche mit Python, wo erst zur Laufzeit etwas schiefgeht.
2. Beschränke `character_counter` mit einem **Concept** (C++20), sodass nur Bereiche aus Zeichen erlaubt sind:
   `template <std::ranges::range R> int character_counter(const std::string& password, const R& zeichen)`.
3. Warum ist `characters["letters"]` auf einer `const` Map ein Compilerfehler? Was nimmst du stattdessen?

## Fachbegriffe

- **Konzept** · *concept*
- **Einschränkung** · *constraint*
- **Template** · *template*
- **statische Prüfung** · *static check*

## Im AlPro-Skript

- **14.6** Generische Programmierung und C++Templates (WIP) (S. 264)
- **12.6.4** Generische Funktionen (S. 203)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **14.1.12** const (S. 247)

## Tipps

<details><summary>Tipp: Concepts</summary>

```cpp
#include <concepts>
#include <ranges>
template <std::ranges::range R>
    requires std::same_as<std::ranges::range_value_t<R>, char>
int character_counter(const std::string& password, const R& zeichen);
```

</details>

## Tests

Ausgabe für `Wheatley!42`: `Stein starkes Passwort!`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
