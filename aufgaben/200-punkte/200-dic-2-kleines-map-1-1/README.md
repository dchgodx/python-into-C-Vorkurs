# Kleines Map-1×1

**200 Punkte** · Dictionaries (Maps) · Python-Original: „Kleines Dictionary 1x1“

## Aufgabe

**Teil 1:** Baue das kleine Einmaleins als verschachtelte Map: `std::map<int, std::map<int, int>> einmaleins`. Die äußeren Schlüssel 1–10 sind die „Reihen“, die inneren Schlüssel 1–10 bilden auf das Produkt ab. Fülle sie mit zwei verschachtelten for-Schleifen.

**Teil 2:** Erzeuge zwei Zufallszahlen zwischen 1 und 10 (`<random>`), frage das Produkt ab und schlage das richtige Ergebnis in der Map nach. Richtig → `Mathecrack`, falsch → `Grundschuldropout`.

**Bonus:** Frage 5 Aufgaben hintereinander und zähle die Punkte.

## Fachbegriffe

- **verschachtelte Abbildung** · *nested map*
- **Zufallszahl** · *random number*
- **Nachschlagen** · *lookup*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.3.2** Bedingter Kontrollfluss (S. 75)

## Tipps

<details><summary>Tipp: Zufallszahlen</summary>

```cpp
std::mt19937 gen(std::random_device{}());
std::uniform_int_distribution<int> eins_bis_zehn(1, 10);  // inklusive 10
```

</details>

## Tests

`einmaleins[7][8] == 56`, `einmaleins.size() == 10`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
