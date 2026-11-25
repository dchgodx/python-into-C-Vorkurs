# Die Flowcharts schlagen zurück

**200 Punkte** · Flowcharts · Python-Original: „Die Flowcharts schlagen zurück“

## Aufgabe

![Ablaufdiagramm](flowchart.svg)

Implementiere das Spiel aus dem Diagramm: **Schere, Stein, Papier** gegen den Computer.

Regeln: Schere schlägt Papier, Papier schlägt Stein, Stein schlägt Schere.

**Bonus 1:** Prüfe, ob die Eingabe gültig ist (sonst erneut fragen, ohne dass der Computer zieht).
**Bonus 2:** Zähle, wie oft Spieler und Computer gewonnen haben, und gib den Stand nach `exit` aus.

Tipp für saubere Logik: Eine Map `schlaegt = {{"schere", "papier"}, ...}` beantwortet „Spieler schlägt Computer?“ in einer Zeile.

## Fachbegriffe

- **Schere-Stein-Papier** · *rock-paper-scissors*
- **Spielschleife** · *game loop*
- **Eingabevalidierung** · *input validation*
- **Punktestand** · *score*

## Im AlPro-Skript

- **1.1** Algorithmen Allgemein (S. 13)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)

## Tipps

<details><summary>Tipp: Zufällige Wahl</summary>

```cpp
const std::vector<std::string> optionen = {"schere", "stein", "papier"};
std::uniform_int_distribution<std::size_t> wahl(0, optionen.size() - 1);
std::string computer = optionen[wahl(gen)];
```

</details>

## Tests

Spielt bis `exit`; ungültige Eingaben wie `brunnen` werden abgelehnt. Am Ende z. B. `Spieler 2 : 1 Computer`.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
