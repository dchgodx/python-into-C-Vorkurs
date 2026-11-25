# Teilen oder nicht Teilen?

**100 Punkte** · If-Abfragen · Python-Original: „Teilen oder nicht Teilen?“

## Aufgabe

Der Klassiker **FizzBuzz**: Schreibe eine Funktion `std::string fizzbuzz(int zahl)`:

- durch 3 **und** 5 teilbar → `"FizzBuzz"`
- nur durch 3 teilbar → `"Fizz"`
- nur durch 5 teilbar → `"Buzz"`
- sonst → die Zahl selbst als String

Gib danach in `main` die Ergebnisse für 1 bis 30 aus.

## Fachbegriffe

- **Modulo-Operator** · *modulo operator*
- **Teilbarkeit** · *divisibility*
- **Reihenfolge der Bedingungen** · *order of conditions*

## Im AlPro-Skript

- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.2.4** Expressions (S. 72)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)

## Tipps

<details><summary>Tipp: Rest einer Division</summary>

Wie in Python: `zahl % 3` ist der Rest. Teilbar heißt: `zahl % 3 == 0`.

</details>

<details><summary>Tipp: Reihenfolge</summary>

Welche Bedingung musst du zuerst prüfen, damit 15 nicht schon bei „Fizz“ hängen bleibt?

</details>

<details><summary>Tipp: Zahl zu String</summary>

`std::to_string(zahl)`

</details>

## Tests

```cpp
assert(fizzbuzz(3) == "Fizz");
assert(fizzbuzz(10) == "Buzz");
assert(fizzbuzz(30) == "FizzBuzz");
assert(fizzbuzz(7) == "7");
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
