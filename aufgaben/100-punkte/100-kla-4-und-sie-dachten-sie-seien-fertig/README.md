# Und Sie dachten, Sie seien fertig

**100 Punkte** · Klassen · Python-Original: „Und Sie dachten Sie seien fertig“

## Aufgabe

**Aufzählungstypen** (*enumerations*) in C++: `enum class`.

```cpp
enum class BestePokemon {
    PIKACHU = 1,
    GLUMANDA = 2,
    SHIGGY = 3,
    BISASAM = 4
};
```

**Aufgabe 1 – Verhalten untersuchen.** Was tun diese Ausdrücke? Welche kompilieren nicht – und warum?
```cpp
BestePokemon p = static_cast<BestePokemon>(1);
std::cout << static_cast<int>(BestePokemon::BISASAM) << std::endl;
std::cout << (static_cast<int>(BestePokemon::PIKACHU) == 1) << std::endl;
BestePokemon shiggy = BestePokemon::SHIGGY;
std::cout << (shiggy == BestePokemon::SHIGGY) << std::endl;
std::cout << BestePokemon::BISASAM << std::endl;       // ???
std::cout << (BestePokemon::PIKACHU == 1) << std::endl; // ???
```
Python kennt `.name` – C++ nicht. Schreibe eine Funktion `std::string name(BestePokemon p)` mit `switch`.

**Aufgabe 2:** Definiere `enum class Position { LINKS, MITTE, RECHTS };` (Werte ab 0).

**Aufgabe 3 – Hanoi erweitern** (Fortsetzung von „Mach es doch besser!“): Ersetze die Türme durch eine `std::map<Position, Turm>` und passe den Code an. Warum könnte das besser sein als ein Array mit Index 0–2?

## Fachbegriffe

- **Aufzählungstyp** · *enumeration (enum class)*
- **zugrunde liegender Wert** · *underlying value*
- **geordnete Abbildung** · *ordered map*
- **Typumwandlung** · *cast*

## Im AlPro-Skript

- **13.5.3** Enumerations (S. 236)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **14.4** Dynamische Typen, Statische Typen und Typecasting (WIP) (S. 256)
- **11.3** Datenstrukturen in C++ (S. 174)

## Tipps

<details><summary>Tipp: enum vs. enum class</summary>

`enum class` ist **streng typisiert** (*strongly typed*): keine automatische Umwandlung nach `int`. Das verhindert Verwechslungen – dafür brauchst du `static_cast`.

</details>

<details><summary>Tipp: switch</summary>

```cpp
switch(p) {
    case BestePokemon::PIKACHU: return "PIKACHU";
    ...
}
```

</details>

## Tests

```cpp
assert(name(BestePokemon::BISASAM) == "BISASAM");
assert(static_cast<int>(Position::RECHTS) == 2);
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
