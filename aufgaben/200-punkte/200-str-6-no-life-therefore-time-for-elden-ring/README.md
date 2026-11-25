# No life, therefore time for Elden Ring

**200 Punkte** · Strings · Python-Original: „No life therefore time for elden ring“

## Aufgabe

Baue das (stark vereinfachte) Nachrichtensystem der Souls-Spiele nach. Eine Nachricht besteht aus:

- **Vorlagen** der Form `"**** ahead"` – der Platzhalter `****` wird durch ein Wort ersetzt,
- **Wörtern** in **Kategorien** (Gegner, Gegenstände, Taktik …),
- **Verbindungen**, die zwei Sätze verknüpfen (`" therefore "`, `" but "`, …).

Beispiel: „Sorcerer required ahead therefore seek Sorcerer“.

1. **Daten:** Lege eigene Vorlagen, Wörter (gruppiert nach Kategorie) und Verbindungen an. Welche Container passen? (`std::vector<std::string>`, `std::map<std::string, std::vector<std::string>>` …)
2. **Ersetzen:** `std::string fuelle(const std::string& vorlage, const std::string& wort)` ersetzt `****`.
3. **Konsolenprogramm:** Der Nutzer baut per Menü (Nummern eingeben) eine Nachricht aus Vorlage → Kategorie → Wort, optional Verbindung + zweiter Satz.

## Fachbegriffe

- **Vorlage** · *template (string template)*
- **Platzhalter** · *placeholder*
- **Kategorie** · *category*
- **interaktives Menü** · *interactive menu*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **12.5.2** Objekte und Klassen (S. 186)

## Tipps

<details><summary>Tipp: Ersetzen</summary>

`std::string::replace(pos, länge, neu)` zusammen mit `find("****")`.

</details>

<details><summary>Tipp: Menü</summary>

Schreibe eine Hilfsfunktion `std::size_t waehle(const std::vector<std::string>& optionen)`, die nummeriert ausgibt und eine gültige Zahl einliest.

</details>

## Tests

```cpp
assert(fuelle("**** ahead", "Sorcerer") == "Sorcerer ahead");
assert(fuelle("try ****", "jumping") == "try jumping");
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
