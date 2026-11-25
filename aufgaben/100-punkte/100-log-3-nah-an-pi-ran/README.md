# Nah an Pi ran!

**100 Punkte** · Logik · Python-Original: „Nah an Pi ran!“

## Aufgabe

Die **Leibniz-Reihe** nähert π an: π = 4 · (1 − 1/3 + 1/5 − 1/7 + …). Je mehr Brüche, desto genauer.

1. Implementiere die Näherung. `n` bestimmt, wie viele Brüche summiert werden. Gib das Ergebnis aus.
2. Lies `n` zu Beginn ein. Nur positive Zahlen sind erlaubt – lehne `0` und negative Werte ab.
3. **Physik-Sonderfall:** Bei Eingabe `-1` wird `π = 3` verwendet, plus ein Physikerwitz deiner Wahl.
4. **Weiterführend:** Implementiere eine andere Formel (z. B. Nilakantha-Reihe) und vergleiche, wie schnell sie konvergiert.

Vergleiche mit `std::numbers::pi` (C++20, `<numbers>`).

## Fachbegriffe

- **Reihe** · *series*
- **Näherung** · *approximation*
- **Genauigkeit** · *precision*
- **Nachkommastellen** · *decimal places*
- **Eingabeprüfung** · *input validation*

## Im AlPro-Skript

- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.2.1** Typen (S. 68)
- **5.6** Einleitung Typumwandlung (S. 92)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)

## Tipps

<details><summary>Tipp: Nachkommastellen ausgeben</summary>

`std::cout << std::setprecision(12) << std::fixed << pi;` (`<iomanip>`) oder `std::format("{:.12f}", pi)`.

</details>

<details><summary>Tipp: Vorzeichen wechseln</summary>

Statt `std::pow(-1, k)` reicht eine Variable `vorzeichen`, die du in jedem Schritt mit `-1` multiplizierst. Und: `1.0 / (2 * k + 1)` – mit `1.0`, sonst Ganzzahldivision!

</details>

## Tests

`n = 1000000` → `3.141591653590` (Fehler ca. 1e-6). `std::numbers::pi = 3.141592653590`.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
