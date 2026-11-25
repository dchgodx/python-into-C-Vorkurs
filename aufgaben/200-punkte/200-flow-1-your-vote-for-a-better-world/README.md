# Your Vote for a Better World!

**200 Punkte** · Flowcharts · Python-Original: „Your Vote for a Better World!“

## Aufgabe

![Ablaufdiagramm](flowchart.svg)

Im Python-Vorkurs hat ein Selenium-Skript automatisch online abgestimmt. Wir bleiben offline und bauen die **Auszählung** – laut Diagramm mit einem neuen Element: dem `try`/`catch`-Block (Skript 5.3.5).

```cpp
const std::vector<std::string> kandidaten = {"Vanille", "Schoko", "Erdbeer", "Pistazie"};
const std::vector<std::string> stimmzettel = {
    "Schoko", "Vanille", "Pistazie", "Schoko", "Mango", "Erdbeer", "Schoko",
    "Vanille", "schoko", "Pistazie", "Schoko", "", "Pistazie", "Vanille"
};
```

1. Implementiere das Diagramm. Ungültige Stimmen erkennst du daran, dass `stimmen.at(name)` eine `std::out_of_range` wirft.
2. Gib Ergebnisse, Anzahl ungültiger Stimmen und den Sieger aus.

**Bonus:** Lies die Stimmzettel stattdessen bis Dateiende von der Standardeingabe (`while(std::getline(std::cin, name))`).
**Shenanigans:** Was müsste man ändern, damit `schoko` (klein) auch zählt? Ist das fair?

## Fachbegriffe

- **Ablaufdiagramm** · *flowchart*
- **try/catch-Block** · *try/catch block*
- **Stimmauszählung** · *vote counting*
- **ungültige Stimme** · *invalid vote*

## Im AlPro-Skript

- **1.1** Algorithmen Allgemein (S. 13)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.4** Range-Based For-Loops (S. 78)

## Tipps

<details><summary>Tipp: at() statt []</summary>

`stimmen[name]++` würde für „Mango“ einfach einen neuen Kandidaten anlegen! `at()` wirft dagegen eine Exception – genau, was das Diagramm will.

</details>

## Tests

```
Erdbeer: 1
Pistazie: 3
Schoko: 4
Vanille: 3
Ungueltig: 3
Sieger: Schoko
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
