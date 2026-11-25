# One Flowchart to rule them all

**100 Punkte** · Flowcharts · Python-Original: „One Flowchart to rule them all“

## Aufgabe

![Ablaufdiagramm](flowchart.svg)

Ein epischer Text soll analysiert werden. Implementiere das Diagramm: Lies **Wort für Wort** von der Eingabe, bis das Wort `ENDE` kommt. Zähle alle Wörter und wie oft das Wort „Ring“ vorkommt – unabhängig von **Groß-/Kleinschreibung** (*case-insensitive*).

Teste mit einem eigenen kleinen Fantasy-Text, z. B. `Ein Ring sie zu knechten ihn zu finden ENDE`.

**Bonus:** Zähle auch Wörter wie `Ring,` oder `Ringe` mit, indem du Satzzeichen entfernst bzw. prüfst, ob das Wort mit „ring“ beginnt.

## Fachbegriffe

- **Zeichenkette** · *string*
- **Wort zählen** · *word count*
- **Groß-/Kleinschreibung** · *case sensitivity*
- **Eingabestrom** · *input stream*

## Im AlPro-Skript

- **1.1** Algorithmen Allgemein (S. 13)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)

## Tipps

<details><summary>Tipp: Wortweise einlesen</summary>

`std::cin >> w;` liest automatisch bis zum nächsten Leerzeichen – also genau ein Wort.

</details>

<details><summary>Tipp: Kleinbuchstaben</summary>

Gehe mit einer Referenz durch den String und wandle jedes Zeichen um:
```cpp
for(char& c : klein) {
    c = std::tolower(static_cast<unsigned char>(c));
}
```
(`#include <cctype>`)

</details>

## Tests

Eingabe: `Ein Ring sie zu knechten RING ihn zu finden ENDE`
```
Woerter: 9
Ringe: 2
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
