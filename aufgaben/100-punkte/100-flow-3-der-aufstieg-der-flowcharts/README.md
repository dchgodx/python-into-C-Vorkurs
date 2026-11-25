# Der Aufstieg der Flowcharts

**100 Punkte** · Flowcharts · Python-Original: „Der Aufstieg der Flowcharts“

## Aufgabe

![Ablaufdiagramm](flowchart.svg)

Implementiere das Programm aus dem Ablaufdiagramm in C++.

Das Programm liest so lange ganze Zahlen ein, bis eine `0` eingegeben wird. Danach gibt es die **Summe** und den **Durchschnitt** (*average*) der eingegebenen Zahlen aus (die `0` zählt nicht mit). Achte darauf, dass der Durchschnitt als Kommazahl (`double`) berechnet wird.

## Fachbegriffe

- **Schleife** · *loop*
- **Akkumulator** · *accumulator*
- **Abbruchbedingung** · *termination condition*

## Im AlPro-Skript

- **1.1** Algorithmen Allgemein (S. 13)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.2.2** Variablen (S. 69)

## Tipps

<details><summary>Tipp: Welche Schleife?</summary>

Der Pfeil von „summe = summe + x“ zurück zu „Lies Integer x“ ist eine **Schleife** (*loop*). Da du vorher nicht weißt, wie oft sie läuft, passt eine `while`-Schleife.

</details>

<details><summary>Tipp: Ganzzahldivision</summary>

`int / int` ergibt in C++ wieder `int` (Nachkommastellen werden abgeschnitten). Wandle vorher um: `static_cast<double>(summe) / anzahl`.

</details>

## Tests

Eingabe: `4 8 15 16 23 42 0`

```
Summe: 108
Durchschnitt: 18
```

Eingabe: `0` → `Keine Zahlen`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
