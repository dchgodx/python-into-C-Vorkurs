# Tic Tac Toe

**500 Punkte** · Bonus-Projekte · Python-Original: „Tic Tac Toe“

## Aufgabe

Statt eines FastAPI-Servers baust du **Tic Tac Toe in der Konsole** gegen einen Computergegner.

**Pflicht**
1. Klasse `Spielbrett` mit `std::array<Feld, 9>` und `enum class Feld { LEER, X, O }`.
   Methoden: `bool setze(int position, Feld f)`, `std::optional<Feld> gewinner() const`, `bool voll() const`, Ausgabe per `operator<<`.
2. Der Spieler setzt `X` (Eingabe 0–8), der Computer `O`.
3. Computer-Logik, Stufe 1: gewinnen, wenn möglich – sonst blockieren – sonst Mitte – sonst Ecke – sonst irgendwas.

**Bonus**
- Stufe 2: **Minimax** (rekursiv, Skript 1.2.1) – der Computer verliert nie.
- Zwei-Spieler-Modus.
- Punktestand über mehrere Runden.

Positionen:
```
 0 | 1 | 2
---+---+---
 3 | 4 | 5
---+---+---
 6 | 7 | 8
```

## Fachbegriffe

- **Spielbrett** · *game board*
- **Spielzustand** · *game state*
- **Minimax** · *minimax*
- **Spielbaum** · *game tree*
- **Rekursion** · *recursion*

## Im AlPro-Skript

- **12.5.2** Objekte und Klassen (S. 186)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)
- **1.2.1** Rekursion (S. 18)
- **13.5.3** Enumerations (S. 236)
- **14.1.12** const (S. 247)

## Tipps

<details><summary>Tipp: Gewinnlinien</summary>

```cpp
constexpr int linien[8][3] = {{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
```

</details>

<details><summary>Tipp: Minimax-Idee</summary>

Bewertung: Computer gewinnt = +1, Spieler gewinnt = −1, unentschieden = 0. Der Computer wählt den Zug mit maximalem Wert, wobei er annimmt, dass der Spieler immer den für ihn besten (minimalen) Zug wählt. Probiere jeden freien Zug, rufe dich rekursiv auf, nimm den Zug zurück.

</details>

## Tests

Mit Minimax endet jedes Spiel für den Spieler höchstens unentschieden.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
