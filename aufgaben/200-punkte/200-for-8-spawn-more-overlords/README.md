# Spawn more overlords!

**200 Punkte** · Schleifen · Python-Original: „Spawn more overlords!“

## Aufgabe

Du bist Praktikant:in bei der Schneesturm GmbH. Im Spiel *CraftStar* belegt jede Einheit Versorgungsplätze; maximal sind **200** belegt.

| Einheit | Platz | | Einheit | Platz |
|---|---|---|---|---|
| Drone | 1 | | Mutalisk | 2 |
| Zergling* | 1 | | Corruptor | 2 |
| Baneling | 1 | | Infestor | 2 |
| Queen | 2 | | Broodlord | 2 |
| Roach | 2 | | Swarmhost | 3 |
| Hydralisk | 2 | | Viper | 3 |
| | | | Ultralisk | 6 |

\*Zerglinge spawnen immer zu zweit.

**Aufgabe 1:** Speichere die Einheiten in einem `std::vector<std::string>`. Schreibe `push(einheit)` (hinten anfügen, wenn genug Platz) und `pop()` (letzte Einheit entfernen). Nach jeder Operation wird der belegte Platz ausgegeben. Kapsle das in einer Klasse `Armee`.

**Bonus:** Start mit 14 Platz, davon 12 durch Drones belegt. Ein Overlord erhöht den verfügbaren Platz um 8 (Maximum bleibt 200).

**Aufgabe 2:** Speichere gleichnamige Einheiten gruppiert, z. B. als `std::map<std::string, std::vector<std::string>>` oder nur als Anzahl `std::map<std::string, int>`. Schreibe Funktionen, mit denen man die Anzahl prüfen kann.

**Aufgabe 3:** Vergleiche die Laufzeit von `push`/`pop` beider Varianten mit `std::chrono::steady_clock` (z. B. 100 000 Operationen).

## Fachbegriffe

- **Stapel** · *stack*
- **push/pop** · *push/pop*
- **Kapazität** · *capacity*
- **Zeitmessung** · *time measurement (std::chrono)*
- **Laufzeitvergleich** · *benchmark*

## Im AlPro-Skript

- **10.3.3** Stack (S. 160)
- **11.2.1** Zur Realisierung des Stacks (S. 166)
- **11.2.6** Zur Realisierung des dynamischen Arrays (S. 171)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)

## Tipps

<details><summary>Tipp: Zeitmessung in C++</summary>

```cpp
#include <chrono>
auto start = std::chrono::steady_clock::now();
// ... messen ...
auto dauer = std::chrono::steady_clock::now() - start;
std::cout << std::chrono::duration_cast<std::chrono::microseconds>(dauer).count() << " µs\n";
```

</details>

<details><summary>Tipp: Platztabelle</summary>

Eine `const std::map<std::string, int> platzbedarf = {{"Drone", 1}, ...};` ist dein Nachschlagewerk.

</details>

## Tests

Nach `push("Zergling")` sind 2 Zerglinge (2 Platz) belegt; `push("Ultralisk")` bei 196 belegtem Platz wird abgelehnt.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
