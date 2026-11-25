# Das Erwachen der Flowcharts

**100 Punkte** · Flowcharts · Python-Original: „Das Erwachen der Flowcharts“

## Aufgabe

![Ablaufdiagramm](flowchart.svg)

Implementiere das Diagramm: Es bestimmt das **Maximum** dreier ganzer Zahlen mit **verschachtelten Verzweigungen** (*nested branches*).

1. Setze das Diagramm direkt in `main` um.
2. Lagere die Logik in eine **Funktion** (*function*) `int max3(int a, int b, int c)` aus, die das Maximum zurückgibt.
3. **Bonus:** Löse es zusätzlich mit `std::max` aus `<algorithm>`.

## Fachbegriffe

- **verschachtelte Verzweigung** · *nested branch*
- **Maximum** · *maximum*
- **Rückgabewert** · *return value*

## Im AlPro-Skript

- **1.1** Algorithmen Allgemein (S. 13)
- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.4** Funktionen (S. 81)

## Tipps

<details><summary>Tipp: Funktion</summary>

Eine Funktion in C++: `int max3(int a, int b, int c) { ... return ...; }`. Sie steht **vor** `main`, damit der Compiler sie kennt (oder du deklarierst sie vorher, siehe Skript 5.4.3).

</details>

## Tests

```cpp
assert(max3(1, 2, 3) == 3);
assert(max3(3, 2, 1) == 3);
assert(max3(2, 3, 1) == 3);
assert(max3(-1, -1, -1) == -1);
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
