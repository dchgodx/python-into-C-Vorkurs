# Damit kannst du rechnen

**200 Punkte** · Exceptions · Python-Original: „Damit kannst du rechnen“

## Aufgabe

1. **Grundrechenarten:** Ein Programm liest zwei Zahlen und einen Operator (`+`, `-`, `*`, `/`) und gibt das Ergebnis aus. Eingabeformat: `3 + 4`.
2. **Nicht unterstützte Operatoren:** Was passiert bei `%`? Definiere eine eigene Exception-Klasse `class UnbekannterOperator : public std::runtime_error` (Skript 5.3.5: eigene Exceptions erben von `std::exception`) und wirf sie.
3. **Endlosschleife:** Frage immer wieder neue Rechnungen ab. Ungültige Zahlen → Meldung, weiter.
4. **Division durch 0:** Fange diesen Fall ab (eigene Exception oder `std::domain_error`) und beende damit die Schleife.

**Bonus:** STRG+C soll das Programm nicht beenden. In C++ ist das keine Exception, sondern ein **Signal** – mit `std::signal(SIGINT, handler)` aus `<csignal>` kannst du es abfangen.

## Fachbegriffe

- **eigene Exception-Klasse** · *custom exception class*
- **erben** · *inherit*
- **Endlosschleife** · *infinite loop*
- **Signal** · *signal*

## Im AlPro-Skript

- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **14.2** Vererbung (S. 249)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)

## Tipps

<details><summary>Tipp: Eigene Exception</summary>

```cpp
class UnbekannterOperator : public std::runtime_error {
public:
    explicit UnbekannterOperator(char op)
        : std::runtime_error(std::string("Unbekannter Operator: ") + op) {}
};
```

</details>

<details><summary>Tipp: Eingabe zerlegen</summary>

`std::istringstream stream(zeile); stream >> a >> op >> b;` – schlägt das fehl, ist `stream` danach `false`.

</details>

## Tests

Eingaben: `3 + 4` → `7`; `6 % 2` → `Unbekannter Operator: %`; `abc * 2` → `Ungueltige Eingabe`; `8 / 0` → Schleife endet.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
