# Sarcastic Text Generator

**200 Punkte** · Strings · Python-Original: „Sarcastic Text Generator“

## Aufgabe

Schreibe `std::string sarkasmus(const std::string& text, int faktor = 50, unsigned seed = std::random_device{}())`:

- Jeder Buchstabe wird **zufällig** groß oder klein geschrieben.
- `faktor` ist die Wahrscheinlichkeit für Großbuchstaben in Prozent: `0` → nur klein, `100` → nur groß.

Die Python-Version musste mit `from random import randint as zufallszahl` beginnen. In C++ legst du dir einen Generator `std::mt19937` und eine Verteilung `std::uniform_int_distribution<int>(1, 100)` an.

**Warum der `seed`-Parameter?** Mit festem Seed liefert der Generator immer dieselbe Folge – dadurch wird die Funktion **testbar**.

## Fachbegriffe

- **Zufallsgenerator** · *random number generator*
- **Wahrscheinlichkeit** · *probability*
- **Standardargument** · *default argument*
- **Seed** · *seed*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **5.2.4** Expressions (S. 72)

## Tipps

<details><summary>Tipp: Entscheidung pro Zeichen</summary>

`if(zahl(gen) <= faktor) { groß } else { klein }` – mit `zahl` aus 1 bis 100 ergibt `faktor = 0` nie und `faktor = 100` immer groß.

</details>

## Tests

```cpp
assert(sarkasmus("Hallo Welt", 0) == "hallo welt");
assert(sarkasmus("Hallo Welt", 100) == "HALLO WELT");
assert(sarkasmus("abc", 50, 42) == sarkasmus("abc", 50, 42));  // gleicher Seed
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
