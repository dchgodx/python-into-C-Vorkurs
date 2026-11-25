# Rechnen mit Operatoren

**200 Punkte** · Module & Bibliotheken · Python-Original: „Rechnen mit Operatoren“

## Aufgabe

Ein Taschenrechner liest `zahl1 operator zahl2` (z. B. `6 * 7`) und rechnet.

Die naive Lösung ist eine lange `if`/`else if`-Kette. **Verboten!** Zur Auswahl der Operation sind kein `if`, kein `switch` und keine Schleifen-Tricks erlaubt (Bedingungen nur zur Prüfung, ob die Eingabe gültig ist).

Unterstütze mindestens `+ - * / %` und `> < >= <= == !=`.

Python hat dafür das Modul `operator`. C++ hat in `<functional>` fertige **Funktionsobjekte** (*function objects*, Skript 14.5): `std::plus<>`, `std::minus<>`, `std::multiplies<>`, `std::divides<>`, `std::modulus<>`, `std::greater<>`, … Und eine Map kann Funktionen als Werte speichern!

## Fachbegriffe

- **Funktionsobjekt** · *function object (functor)*
- **Lambda-Ausdruck** · *lambda expression*
- **std::function** · *std::function*
- **Nachschlagetabelle** · *lookup table*
- **Dispatch** · *dispatch*

## Im AlPro-Skript

- **14.5** Funktionsobjekte (S. 256)
- **14.5.1** Lambda-Funktionen (S. 257)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **12.6.4** Generische Funktionen (S. 203)

## Tipps

<details><summary>Tipp: std::function in einer Map</summary>

```cpp
#include <functional>
const std::map<std::string, std::function<double(double, double)>> ops = {
    {"+", std::plus<>()},
    {"%", [](double a, double b) { return std::fmod(a, b); }},
    {">", std::greater<>()},
};
double ergebnis = ops.at(op)(a, b);
```
Die Lambda-Funktion (Skript 14.5.1) wird gebraucht, weil `std::modulus` nur für Ganzzahlen funktioniert.

</details>

<details><summary>Tipp: Vergleiche liefern bool</summary>

`std::greater<>()(5, 9)` ist `false` – in `double` umgewandelt `0`. Willst du `true`/`false` ausgeben, brauchst du eine zweite Map mit `std::function<bool(double, double)>`.

</details>

## Tests

```
6 * 7  -> 42
5 >= 9 -> false
10 % 4 -> 2
1 ^ 2  -> Unbekannter Operator
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
