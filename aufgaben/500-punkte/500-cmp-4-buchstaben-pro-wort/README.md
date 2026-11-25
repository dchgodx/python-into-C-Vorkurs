# Buchstaben pro Wort

**500 Punkte** · Comprehensions → Algorithmen · Python-Original: „Dict-Comprehension 3“

## Aufgabe

1. Erstelle eine Liste von Wörtern und daraus eine `std::map<std::string, std::map<char, int>>`, die jedes Wort auf die Häufigkeit seiner Buchstaben abbildet:
   `{"Ball", "Fall"}` → `"Ball" → {B:1, a:1, l:2}`, `"Fall" → {F:1, a:1, l:2}`
2. Unterscheide **nicht** zwischen Groß- und Kleinbuchstaben.
3. Erzeuge aus der Map von 1/2 eine neue `std::map<char, int>` mit der **Gesamthäufigkeit** aller Buchstaben über alle Wörter.
   *(Achtung: Das Beispiel im Python-Original behauptet `l: 3` – richtig ist `l: 4`. Dein Test sollte das bemerken!)*
4. Finde den insgesamt häufigsten Buchstaben (`std::ranges::max_element` mit **Projektion** oder Vergleichs-Lambda).

## Fachbegriffe

- **verschachtelte Abbildung** · *nested map*
- **aggregieren** · *aggregate*
- **Groß-/Kleinschreibung** · *case*
- **Maximum** · *maximum*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.4** Range-Based For-Loops (S. 78)
- **14.5.1** Lambda-Funktionen (S. 257)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)

## Tipps

<details><summary>Tipp: Projektion (C++20)</summary>

```cpp
auto it = std::ranges::max_element(gesamt, {}, &std::pair<const char, int>::second);
```
Das dritte Argument sagt: „vergleiche nach `.second`“.

</details>

## Tests

```cpp
assert(pro_wort.at("Ball").at('l') == 2);
assert(gesamt.at('l') == 4 && gesamt.at('a') == 2 && gesamt.at('b') == 1);
// haeufigster Buchstabe: 'l'
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
