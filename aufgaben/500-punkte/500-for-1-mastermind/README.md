# Mastermind

**500 Punkte** · Schleifen · Python-Original: „Mastermind“

## Aufgabe

Implementiere **Mastermind**:

- Das Programm legt eine geheime Kombination aus **vier Ziffern** (0–9) fest.
- Der Spieler rät per Eingabe (z. B. `1234`).
- Das Programm meldet:
  1. wie viele Ziffern an der **richtigen Stelle** stehen (*schwarz*),
  2. wie viele Ziffern zwar vorkommen, aber an der **falschen Stelle** stehen (*weiß*).
- Wiederhole, bis die Kombination erraten ist, und gib die Anzahl der Versuche aus.

Schreibe die Bewertung als testbare Funktion:
```cpp
std::pair<int, int> bewerte(const std::string& geheim, const std::string& versuch);
```

**Vorsicht bei doppelten Ziffern:** Geheim `1122`, Versuch `2211` → 0 schwarz, 4 weiß. Geheim `1234`, Versuch `1111` → 1 schwarz, 0 weiß.

**Bonus:** Zufällige Geheimzahl; ungültige Eingaben (nicht genau 4 Ziffern) abfangen.

## Fachbegriffe

- **Geheimcode** · *secret code*
- **Rateversuch** · *guess*
- **Rückmeldung** · *feedback*
- **Häufigkeitszählung** · *frequency count*

## Im AlPro-Skript

- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)
- **5.4** Funktionen (S. 81)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)

## Tipps

<details><summary>Tipp: Erst schwarz, dann weiß</summary>

Zähle zuerst die exakten Treffer. Für die weißen zählst du **pro Ziffer** (0–9), wie oft sie in den *nicht exakt getroffenen* Stellen von Geheimzahl und Versuch vorkommt – die weißen sind die Summe der Minima.

</details>

<details><summary>Tipp: Zählarray</summary>

`std::array<int, 10> anzahl_geheim{};` – Index ist die Ziffer: `anzahl_geheim[c - '0']++`.

</details>

## Tests

Siehe `assert`s im Code-Gerüst.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
