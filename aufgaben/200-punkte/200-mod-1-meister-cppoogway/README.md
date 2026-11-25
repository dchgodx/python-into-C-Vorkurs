# Meister Cppoogway

**200 Punkte** · Module & Bibliotheken · Python-Original: „Meister Pyoogway“

## Aufgabe

Python bringt das Modul `turtle` mit, C++ nicht. Also baust du dir deine eigene Schildkröte! Meister Cppoogway zieht mit einer Hacke Linien über ein Feld – du speicherst diese Linien und schreibst sie am Ende als **SVG-Datei** (eine Vektorgrafik, die jeder Browser anzeigt).

**Aufgabe 1 – Klasse `Turtle`**
- Zustand: Position `x_`, `y_`, Blickrichtung `winkel_` (Grad), Stift `unten_` (`bool`), Farbe `farbe_`.
- Methoden: `forward(double)`, `backward(double)`, `right(double)`, `left(double)`, `up()`, `down()`, `color(std::string)`, `circle(double radius)` (Näherung durch z. B. 72 kleine Schritte).
- `void speichere(const std::string& dateiname) const` schreibt alle Linien als `<line .../>` in eine SVG-Datei.

**Aufgabe 2 – Muster** (Größe per Parameter): Quadrat, gleichseitiges Dreieck, Würfel (Schrägbild mit Pythagoras/`std::sqrt`), überraschter Smiley, Herz.

**Bonus:** Füllfarben. **Bonus 2 (schwer, rekursiv):** Koch-Kurve und Pythagoras-Baum (Skript 1.2.1).

**Aufgabe 3:** Steuere die Schildkröte über Eingaben (`f 100`, `r 90`, …) und speichere am Ende.

**Bonus 3:** Lagere `Turtle` in `turtle.hpp`/`turtle.cpp` aus (Skript 5.7) – so entsteht dein eigenes „Modul“.

## Fachbegriffe

- **Schildkrötengrafik** · *turtle graphics*
- **Vektorgrafik** · *vector graphics (SVG)*
- **Dateiausgabe** · *file output*
- **Trigonometrie** · *trigonometry*
- **Headerdatei** · *header file*

## Im AlPro-Skript

- **12.5.2** Objekte und Klassen (S. 186)
- **14.1.3** Methoden (S. 239)
- **1.2.1** Rekursion (S. 18)
- **5.7** Headerdateien (S. 94)

## Tipps

<details><summary>Tipp: Bewegung berechnen</summary>

```cpp
#include <cmath>
#include <numbers>
double rad = winkel_ * std::numbers::pi / 180.0;
double nx = x_ + strecke * std::cos(rad);
double ny = y_ + strecke * std::sin(rad);
```
SVG hat die y-Achse nach **unten** – „rechts drehen“ heißt also Winkel **erhöhen**.

</details>

<details><summary>Tipp: SVG-Gerüst</summary>

```cpp
std::ofstream datei(dateiname);
datei << "<svg xmlns='http://www.w3.org/2000/svg' viewBox='-300 -300 600 600'>\n";
datei << "<line x1='0' y1='0' x2='100' y2='0' stroke='green'/>\n";
datei << "</svg>\n";
```

</details>

<details><summary>Tipp: Quadrat</summary>

```cpp
void quadrat(Turtle& t, double laenge) {
    for(int i = 0; i < 4; i++) {
        t.forward(laenge);
        t.right(90);
    }
}
```

</details>

## Tests

Öffne die erzeugte `bild.svg` im Browser. Ein Quadrat der Länge 100 besteht aus 4 Linien und endet wieder bei (0, 0).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
