# Schlüssel durch Eingabe hinzufügen – Teil 2

**200 Punkte** · Dictionaries (Maps) · Python-Original: „Schlüssel durch input hinzufügen - Teil 2“

## Aufgabe

In Python kann ein dict Werte beliebiger Typen enthalten. C++ ist statisch typisiert – aber mit `std::variant` (C++17) kann eine Variable **einen von mehreren** festgelegten Typen enthalten:

```cpp
using Wert = std::variant<int, double, bool, std::string>;
```

1. **Wert einlesen und umwandeln:** Lies einen Text ein, dann den gewünschten Typ (`int`, `double`, `bool`, `string`). Wandle den Text in diesen Typ um und gib ihn aus.
2. **Paar hinzufügen:** Mache das zweimal – für Schlüssel und Wert – und füge das Paar in `std::map<Wert, Wert> meine_map` ein. Gib die Map aus.
3. **In eine Funktion auslagern:** Der Code aus 2 ist doppelt. Schreibe `Wert frage_wert(const std::string& frage)`, die den Fragetext ausgibt, beide Eingaben liest und den umgewandelten Wert zurückgibt.

Ungültige Umwandlungen (z. B. `"abc"` als `int`) sollen eine verständliche Fehlermeldung erzeugen.

## Fachbegriffe

- **Variante** · *variant (std::variant)*
- **Besucher** · *visitor (std::visit)*
- **Typumwandlung** · *type conversion*
- **Funktion auslagern** · *extract function*

## Im AlPro-Skript

- **5.6** Einleitung Typumwandlung (S. 92)
- **5.4** Funktionen (S. 81)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **12.6.4** Generische Funktionen (S. 203)

## Tipps

<details><summary>Tipp: Umwandeln</summary>

`std::stoi(text)`, `std::stod(text)`; für `bool`: `text == "true" || text == "1"`.

</details>

<details><summary>Tipp: Variant ausgeben</summary>

```cpp
std::visit([](const auto& x) { std::cout << x; }, wert);
```
Die Lambda-Funktion (Skript 14.5.1) wird für den tatsächlich enthaltenen Typ instanziiert.

</details>

## Tests

Eingabe `42 int`, `antwort string` → Map enthält `42 => antwort` (Schlüssel ist ein `int`!).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
