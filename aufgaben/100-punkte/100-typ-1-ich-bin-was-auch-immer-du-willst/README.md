# Ich bin was auch immer du willst

**100 Punkte** · Datentypen · Python-Original: „Ich bin was auch immer du willst“

## Aufgabe

Experimentiere mit den C++-**Fundamentaltypen** (*fundamental types*) `bool`, `int`, `double`, `char` sowie mit `std::string` und `std::vector`. Gib jeweils das Ergebnis mit `std::cout` aus (Tipp: `std::cout << std::boolalpha;` zeigt `true`/`false` statt `1`/`0`).

1. **Wahrheitswert bestimmen:** Was ergibt `bool` für einen leeren `std::vector<int>`, einen mit 3 Elementen, einen leeren `std::string` und `"cpp"`? *(Achtung: Anders als in Python lassen sich Container nicht direkt in `bool` umwandeln – nutze `.empty()`. Probiere aus, was der Compiler bei `bool b = std::vector<int>{};` sagt.)*
2. **In `bool` umwandeln:** `1`, `0`, `1.0`, `0.0`, `0.5`, `-3`.
3. **Zahlen umwandeln:**
   - `42` (`int`) in `double`.
   - `42.42` (`double`) in `int` – was passiert?
   - Ist das dasselbe wie Runden? Teste `42.72` mit `static_cast<int>` und mit `std::round`.
4. **In Strings umwandeln:** einen `int` und einen `bool` mit `std::to_string`. Wandle `"cpp"` in einen `std::vector<char>` um.
5. **`bool` umwandeln:** in `int` und in `double`.
6. **Was nicht (so einfach) geht:** `"cpp"` in einen `int` (`std::stoi`), `69` in einen `std::vector`. Welche Fehler bekommst du – zur **Kompilierzeit** (*compile time*) oder zur **Laufzeit** (*runtime*)?

**Bonus:** Was passiert bei `char c = 65;` und `int x = 'A';`?

## Fachbegriffe

- **Datentyp** · *data type*
- **Typumwandlung** · *type conversion / cast*
- **implizite Konvertierung** · *implicit conversion*
- **abschneiden** · *truncate*
- **runden** · *round*

## Im AlPro-Skript

- **5.2.1** Typen (S. 68)
- **5.6** Einleitung Typumwandlung (S. 92)
- **14.4** Dynamische Typen, Statische Typen und Typecasting (WIP) (S. 256)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)

## Tipps

<details><summary>Tipp: static_cast</summary>

Die saubere, explizite Umwandlung in C++ ist `static_cast<Zieltyp>(wert)`, z. B. `static_cast<int>(42.42)`. Das Skript behandelt das in Abschnitt 5.6.

</details>

<details><summary>Tipp: std::stoi</summary>

`std::stoi("cpp")` wirft zur Laufzeit eine `std::invalid_argument`-Exception. Fang sie mit `try`/`catch` ab, um weiterzumachen.

</details>

## Tests

Erwartete Beobachtungen (Auszug):
```
static_cast<int>(42.42) -> 42
static_cast<int>(42.72) -> 42   (abgeschnitten!)
std::round(42.72)       -> 43
static_cast<bool>(0.5)  -> true
std::to_string(true)    -> "1"
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
