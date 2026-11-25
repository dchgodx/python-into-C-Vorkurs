# Ich kann mir schon eine Schleife binden!

**100 Punkte** · Schleifen · Python-Original: „Ich kann mir schon eine Schleife binden!“

## Aufgabe

1. Schreibe diese while-Schleife als for-Schleife:
```cpp
int index = 0;
while(index < 5) {
    std::cout << index << std::endl;
    index = index + 1;
}
```
2. Schreibe diese while-Schleife als range-based for-Schleife:
```cpp
std::vector<std::string> liste = {"Hallo", "ich", "bin", "im", "Programm", "gefangen"};
std::size_t index = 0;
while(index < liste.size()) {
    std::cout << liste[index] << std::endl;
    index = index + 1;
}
```
3. Schreibe eine while-Schleife, die einen Wert (Start: 1) so lange verdoppelt, bis er 2048 ist.
4. Schreibe eine Schleife, die wiederholt eine Zeile einliest und bei `exit` endet.
5. Schreibe eine Schleife, die wiederholt Zahlen einliest und abbricht, sobald eine Zahl kleiner als 10 ist.
6. Schreibe eine while-Schleife mit zwei Variablen: `a` (Start 0) wird pro Durchlauf um 2 erhöht, `b` (Start 1) mit 6 multipliziert. Sie endet, wenn `a > 10` **und** `b > 40`.

**Bonus:** Welche Aufgabe passt gut zu einer `do`-`while`-Schleife (Skript 5.3.3)?

## Fachbegriffe

- **while-Schleife** · *while loop*
- **for-Schleife** · *for loop*
- **do-while-Schleife** · *do-while loop*
- **Endlosschleife** · *infinite loop*
- **break** · *break*

## Im AlPro-Skript

- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.3.4** Range-Based For-Loops (S. 78)
- **5.3.1** Statements und Kontrollfluss (S. 74)

## Tipps

<details><summary>Tipp: Zeilen einlesen</summary>

`std::getline(std::cin, zeile)` liest eine ganze Zeile inklusive Leerzeichen.

</details>

<details><summary>Tipp: Bedingung in 6</summary>

Die Schleife läuft, solange **nicht** beide Bedingungen gelten: `while(!(a > 10 && b > 40))` – oder nach De Morgan: `while(a <= 10 || b <= 40)`.

</details>

## Tests

Aufgabe 3 endet mit `2048`. Aufgabe 6 endet mit `a = 12, b = 46656`.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
