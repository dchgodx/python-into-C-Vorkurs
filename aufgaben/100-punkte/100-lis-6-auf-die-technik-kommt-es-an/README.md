# Auf die Technik kommt es an

**100 Punkte** · Listen · Python-Original: „Auf die Technik kommt es an“

## Aufgabe

**Aufgabe 0:** Erzeuge `[[1,1,1,1], [2,2,2,2], [3,3,3,3], [4,4,4,4]]` als `std::vector<std::vector<int>>`, **ohne** es abzutippen.

**Aufgabe 1:** Gib aus: die vierte Zeile, das zweite Element der dritten Zeile, die erste Spalte.

**Aufgabe 2:** Gib alle Elemente einzeln aus – erst zeilenweise, dann spaltenweise.

**Aufgabe 3:** Bestimme Anzahl der Zeilen und Spalten.

**Aufgabe 4:** Berechne die Summe jeder Spalte, jeder Zeile und der gesamten Matrix.

**Aufgabe 5:** Prüfe, ob in jeder Zeile dieselben Elemente stehen.

**Aufgabe 6:** Wie oft kommt die `1` vor?

**Aufgabe 7 (C++-Variante):** In Python sollte man die Typen der Elemente ermitteln. In C++ steht der Typ zur Kompilierzeit fest – lass ihn dir mit `static_assert(std::is_same_v<decltype(m[0][0]), int&>)` bestätigen. Warum `int&` und nicht `int`?

**Bonus – Statistik:** Minimum, Maximum, Durchschnitt und Median je Zeile, Spalte und gesamt.

## Fachbegriffe

- **zweidimensionales Array** · *2D array / nested vector*
- **Zeile** · *row*
- **Spalte** · *column*
- **Median** · *median*
- **Statistik** · *statistics*

## Im AlPro-Skript

- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.3.4** Range-Based For-Loops (S. 78)
- **3.2.2** Minsort in place (S. 43)

## Tipps

<details><summary>Tipp: Konstruktor-Trick</summary>

`std::vector<int>(4, 3)` erzeugt `{3, 3, 3, 3}`. Damit kannst du die Zeilen in einer Schleife bauen.

</details>

<details><summary>Tipp: Spaltenweise</summary>

Vertausche einfach die Rollen der Schleifen: außen über Spalten-Index `s`, innen über Zeilen-Index `z`, Zugriff `m[z][s]`.

</details>

<details><summary>Tipp: Median</summary>

Sortiere eine Kopie. Bei gerader Anzahl ist der Median der Durchschnitt der beiden mittleren Werte.

</details>

## Tests

```
Zeilensummen: 4 8 12 16
Spaltensummen: 10 10 10 10
Gesamt: 40
Anzahl 1: 4
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
