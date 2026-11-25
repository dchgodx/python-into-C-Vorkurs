# Wahr oder falsch

**100 Punkte** · If-Abfragen · Python-Original: „Wahr oder falsch“

## Aufgabe

Schreibe ein Programm mit einer `if`-Abfrage: Es prüft, ob ein gegebener `bool`-Wert `true` oder `false` ist, und gibt je nachdem `Wahr` bzw. `Falsch` aus.

Lies den Wert von der Konsole ein (`0` oder `1`).

**Bonus:** Mit `std::cin >> std::boolalpha >> wert;` kannst du direkt `true`/`false` eintippen.

## Fachbegriffe

- **Wahrheitswert** · *boolean*
- **if-Anweisung** · *if statement*
- **Zweig** · *branch*

## Im AlPro-Skript

- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.2.1** Typen (S. 68)

## Tipps

<details><summary>Tipp: Grundgerüst</summary>

Laut Skript (5.3.2) verwendet man bei `if` immer geschweifte Klammern:
```cpp
if(bedingung) {
    // wenn erfüllt
} else {
    // sonst
}
```

</details>

## Tests

Eingabe `1` → `Wahr`, Eingabe `0` → `Falsch`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
