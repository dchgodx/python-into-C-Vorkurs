# Buchstaben zählen

**500 Punkte** · Comprehensions → Algorithmen · Python-Original: „Dict-Comprehension“

## Aufgabe

Zähle für diesen Blindtext, wie oft jeder Buchstabe vorkommt (Leerzeichen und Satzzeichen nicht zählen):

```cpp
const std::string text =
    "Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod "
    "tempor incididunt ut labore et dolore magna aliqua. Ut enim ad minim veniam, "
    "quis nostrud exercitation ullamco laboris nisi ut aliquip ex ea commodo consequat.";
```

1. **„Python-Style“ nachgebaut:** Für jeden Buchstaben `std::count(text.begin(), text.end(), c)` aufrufen und in eine `std::map<char, int>` schreiben – so wie es die Python-Dict-Comprehension mit `text.count(buchstabe)` macht.
2. **Effizient:** Ein einziger Durchlauf mit `haeufigkeit[c]++`.
3. **Analyse:** Welche Laufzeit haben 1 und 2 in Abhängigkeit von der Textlänge n (Skript Kapitel 2)? Miss beide für einen 30-fach wiederholten Text.

**Bonus:** Gib die fünf häufigsten Buchstaben aus (Tipp: Paare in einen `std::vector` kopieren und mit `std::sort` + Lambda nach Häufigkeit sortieren).

## Fachbegriffe

- **Häufigkeitsverteilung** · *frequency distribution*
- **Zeichen** · *character*
- **Laufzeitkomplexität** · *time complexity*
- **Algorithmus** · *algorithm*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **10.3.9** Hashende (Multi-)Abbildung (S. 163)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)
- **14.5.1** Lambda-Funktionen (S. 257)

## Tipps

<details><summary>Tipp: Nur Buchstaben</summary>

`std::isalpha(static_cast<unsigned char>(c))` und vorher `std::tolower`, damit `L` und `l` zusammen zählen.

</details>

## Tests

Beide Varianten liefern dieselbe Map. Häufigster Buchstabe: `i` (23×), dann `e` und `o` (je 18), `a` und `t` (je 15).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
