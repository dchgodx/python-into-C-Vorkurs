# Mach's mit Mehrheit!

**500 Punkte** · Bonus-Projekte · Python-Original: „Machs mit Menti!“

## Aufgabe

„Twitch Plays Hanoi“: Viele Leute stimmen gleichzeitig über den nächsten Zug ab – ausgeführt wird der Zug mit den **meisten Stimmen**. Statt einer Menti-Umfrage kommen die Stimmen offline über die Standardeingabe:

```
anna 0 1
ben 0 2
cem 0 1
ben 0 1
---
anna 0 2
...
```
Jede Zeile ist `name von nach`; `---` beendet eine Abstimmungsrunde.

1. Nutze deine `TuermeVonHanoi`-Klasse aus „Mach's wie Amelie!“ (vereinfacht reicht).
2. Pro Runde zählt **jede Person nur einmal** (letzte Stimme gilt). Illegale Züge werden nicht gezählt.
3. Am Rundenende wird der Zug mit den meisten Stimmen ausgeführt (Gleichstand: kleinster Zug, z. B. `(0,1)` vor `(0,2)`).
4. Nach jedem Zug: Brett ausgeben. Bei Sieg: Glückwunsch an alle.

**Bonus:** Setze das **Beobachter-Muster** (*observer pattern*, Skript 12.8.3) um: Mehrere „Anzeigen“ (Brett, Statistik, …) melden sich am Spiel an und werden nach jedem Zug benachrichtigt.

## Fachbegriffe

- **Mehrheitsentscheid** · *majority vote*
- **Runde** · *round*
- **Beobachter-Muster** · *observer pattern*
- **Ereignis** · *event*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **10.3.4** Queue (Warteschlange) (S. 160)
- **12.8.3** Observer-Pattern (S. 215)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)

## Tipps

<details><summary>Tipp: Stimmen pro Runde</summary>

`std::map<std::string, std::pair<int, int>> stimme_von;` – ein erneutes Abstimmen überschreibt einfach den Eintrag. Danach zählst du in `std::map<std::pair<int, int>, int>`.

</details>

## Tests

Mit 2 Scheiben und der Beispieleingabe: Runde 1 → `0 1` (3 Stimmen, ben hat umgestimmt), Runde 2 → `0 2`, Runde 3 → `1 2` – gelöst!

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
