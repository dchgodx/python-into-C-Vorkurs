# Wer ist der Größte?

**100 Punkte** · Listen · Python-Original: „Wer ist der Größte?“

## Aufgabe

Schreibe eine Funktion `int max_list(const std::vector<int>& liste)`, die das Maximum zurückgibt – **ohne** `std::max_element`.

Beispiel: `max_list({4, 3, 8, 2})` → `8`

Was soll bei einer **leeren** Liste passieren? Python würde abstürzen. Wirf in C++ eine `std::invalid_argument` (Skript 5.3.5).

**Spezialtipp:** Danach darfst du's mit `std::ranges::max(liste)` vergleichen.

## Fachbegriffe

- **Maximum** · *maximum*
- **Laufvariable** · *running variable*
- **leere Eingabe** · *empty input*
- **Vorbedingung** · *precondition*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **5.3.4** Range-Based For-Loops (S. 78)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)

## Tipps

<details><summary>Tipp: Variable außerhalb der Schleife</summary>

Merke dir das bisher Größte in einer Variablen **vor** der Schleife. Starte mit dem ersten Element – nicht mit 0 (warum nicht? Teste `{-5, -3}`).

</details>

## Tests

```cpp
assert(max_list({4, 3, 8, 2}) == 8);
assert(max_list({-5, -3}) == -3);
assert(max_list({7}) == 7);
// max_list({}) wirft std::invalid_argument
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
