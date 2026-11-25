# 1×1 in einem Ausdruck

**500 Punkte** · Comprehensions → Algorithmen · Python-Original: „Dict-Comprehension 2“

## Aufgabe

Löse die Aufgabe „Kleines Map-1×1“ (200 Punkte) so, dass die verschachtelte Map
```cpp
const std::map<int, std::map<int, int>> einmaleins = ...;
```
**`const`** ist und in **einem Ausdruck** initialisiert wird – mit einem sofort aufgerufenen Lambda.

**Zusatz:** Schreibe eine zweite Variante als Funktion `std::map<int, std::map<int, int>> baue_tabelle(int bis)`. Welche Variante findest du lesbarer?

**Nachdenkfrage:** Warum kannst du auf die `const` Map nicht mit `einmaleins[3][4]` zugreifen, wohl aber mit `einmaleins.at(3).at(4)`?

## Fachbegriffe

- **Lambda-Ausdruck** · *lambda expression*
- **Unveränderlichkeit** · *immutability*
- **Nachschlagetabelle** · *lookup table*

## Im AlPro-Skript

- **14.5.1** Lambda-Funktionen (S. 257)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **14.1.12** const (S. 247)

## Tipps

<details><summary>Tipp: const und operator[]</summary>

`operator[]` fügt fehlende Schlüssel ein – das ist auf einem `const`-Objekt verboten. Deshalb gibt es diese Überladung für `const std::map` gar nicht.

</details>

## Tests

`einmaleins.at(7).at(8) == 56`, `einmaleins.size() == 10`, jede Reihe hat 10 Einträge.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
