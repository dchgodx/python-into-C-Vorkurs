# Wochenende am See

**200 Punkte** · Schleifen · Python-Original: „Wochenende am See“

## Aufgabe

Alice, Bob und Eve planen ein Wochenende am See:

```cpp
std::vector<std::string> alice = {"Bananen ", "Brot", "Schokolade ", "Rotwein "};
std::vector<std::string> bob = {"Bier", "Bier", "Chips "};
std::vector<std::string> eve = {"Brot", "Schokolade ", "Chips ", "Bier", "Wasser "};
```

Achtung: Manche Einträge haben **Leerzeichen am Ende** – `"Chips "` und `"Chips"` wären verschiedene Schlüssel!

1. Führe die drei Listen zusammen und erstelle eine `std::map<std::string, int>` mit Mengenangaben.
2. Gib die Gesamtliste gut lesbar aus – z. B. als Tabelle mit `std::setw` (`<iomanip>`) oder `std::format("{:<12}{:>3}", ...)`.

## Fachbegriffe

- **zusammenführen** · *merge*
- **Einkaufsliste** · *shopping list*
- **Leerraum** · *whitespace*
- **formatierte Ausgabe** · *formatted output*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.4** Range-Based For-Loops (S. 78)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)

## Tipps

<details><summary>Tipp: Listen aneinanderhängen</summary>

```cpp
std::vector<std::string> alles = alice;
alles.insert(alles.end(), bob.begin(), bob.end());
```

</details>

<details><summary>Tipp: Trimmen</summary>

`find_last_not_of(' ')` + `substr` (siehe „Total tolle Tasks …“).

</details>

## Tests

```
Artikel      Anzahl
Bananen           1
Bier              3
Brot              2
Chips             2
Rotwein           1
Schokolade        2
Wasser            1
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
