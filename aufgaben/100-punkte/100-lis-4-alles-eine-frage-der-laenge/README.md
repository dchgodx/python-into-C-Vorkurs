# Alles eine Frage der Länge

**100 Punkte** · Listen · Python-Original: „Alles eine Frage der Länge“

## Aufgabe

Schreibe `std::size_t laenge_list(const std::vector<int>& liste)`, die die Länge zurückgibt – **ohne** `.size()` (und ohne `std::distance`).

Beispiel: `laenge_list({1, 0, 9, 4, 8})` → `5`

**Nachdenkfrage:** Welche **Laufzeit** (*running time*) hat deine Funktion in Abhängigkeit von n (Skript Kapitel 2)? Und welche hat `.size()`?

## Fachbegriffe

- **Zähler** · *counter*
- **Laufzeit** · *running time*
- **Iteration** · *iteration*

## Im AlPro-Skript

- **5.3.4** Range-Based For-Loops (S. 78)
- **5.4** Funktionen (S. 81)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)

## Tipps

<details><summary>Tipp: Wie Lehrkräfte auf Klassenfahrt</summary>

Gehe einmal durch und zähle mit: Ein Zähler, der bei jedem Element um 1 steigt.

</details>

## Tests

```cpp
assert(laenge_list({1, 0, 9, 4, 8}) == 5);
assert(laenge_list({}) == 0);
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
