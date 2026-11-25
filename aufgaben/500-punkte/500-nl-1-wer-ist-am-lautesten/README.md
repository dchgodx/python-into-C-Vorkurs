# Wer ist am lautesten?

**500 Punkte** · Bonus-Projekte · Python-Original: „Wer ist am Lautesten?“

## Aufgabe

Statt per Selenium an einer Online-Umfrage teilzunehmen, baust du die **Live-Auswertung** selbst: Stimmen kommen zeilenweise über die Standardeingabe herein (z. B. per `cat stimmen.txt | ./abstimmung` oder getippt).

1. Nach **jeder** Stimme wird die aktuelle Rangliste als ASCII-**Balkendiagramm** ausgegeben:
```
Alice  ████████ 4
Bob    ████ 2
Carol  ██ 1
```
2. Groß-/Kleinschreibung soll egal sein (`alice` = `Alice`), führende/folgende Leerzeichen auch.
3. Sortiere absteigend nach Stimmen, bei Gleichstand alphabetisch.

**Bonus:** Simuliere 10 000 zufällige Stimmen mit gewichteten Wahrscheinlichkeiten (`std::discrete_distribution`) und zeige das Endergebnis. Welche Datenstruktur ist schneller – `std::map` oder `std::unordered_map`?

## Fachbegriffe

- **Live-Auswertung** · *live tally*
- **Balkendiagramm** · *bar chart*
- **Rangliste** · *ranking*
- **Ereignisstrom** · *event stream*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **10.3.9** Hashende (Multi-)Abbildung (S. 163)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **14.5.1** Lambda-Funktionen (S. 257)

## Tipps

<details><summary>Tipp: Sortieren mit zwei Kriterien</summary>

```cpp
std::sort(v.begin(), v.end(), [](const auto& a, const auto& b) {
    if(a.second != b.second) {
        return a.second > b.second;
    }
    return a.first < b.first;
});
```

</details>

## Tests

Eingabe `Alice, Bob, Alice, Carol, alice, Bob, Alice` → Endstand `Alice 4, Bob 2, Carol 1`.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
