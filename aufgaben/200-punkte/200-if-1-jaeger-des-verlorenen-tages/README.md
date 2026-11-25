# Jäger des verlorenen Tages

**200 Punkte** · If-Abfragen · Python-Original: „Jäger des verlorenen Tages“

## Aufgabe

Schreibe `bool ist_schaltjahr(int jahr)`. Ein Jahr ist ein **Schaltjahr** (*leap year*), wenn es

- durch 4, aber nicht durch 100 teilbar ist, **oder**
- durch 400 teilbar ist.

Beispiele: 1900 nein, 2000 ja, 2004 ja, 2022 nein.

Löse es zweimal: (a) mit **verschachtelten** `if`/`else`-Blöcken, (b) als **ein** logischer Ausdruck.

## Fachbegriffe

- **Schaltjahr** · *leap year*
- **verschachtelte Bedingung** · *nested condition*
- **Teilbarkeit** · *divisibility*
- **Kurzschlussauswertung** · *short-circuit evaluation*

## Im AlPro-Skript

- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.2.4** Expressions (S. 72)
- **5.4** Funktionen (S. 81)

## Tipps

<details><summary>Tipp: Verschachtelung</summary>

```cpp
if(jahr % 4 == 0) {
    if(...) {
        ...
    } else {
        ...
    }
} else {
    return false;
}
```

</details>

## Tests

```cpp
assert(!ist_schaltjahr(1900));
assert(ist_schaltjahr(2000));
assert(ist_schaltjahr(2004));
assert(!ist_schaltjahr(2022));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
