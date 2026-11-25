# Keine Macht den Ausnahmen

**100 Punkte** · Exceptions · Python-Original: „Keine Macht den Ausnahmen“

## Aufgabe

In Python werfen viele Fehler automatisch eine Exception. In C++ ist das **nicht immer so** – manche Fehler führen zu **undefiniertem Verhalten** (*undefined behavior*): Das Programm kann abstürzen, Unsinn ausgeben oder scheinbar funktionieren.

1. **Division durch Null:** Was passiert bei `int x = 5 / null;` (mit `int null = 0;`)? *Erst ausprobieren, dann weiterlesen!* Schreibe eine Funktion `int dividiere(int a, int b)`, die bei `b == 0` selbst eine `std::domain_error` wirft, und fange sie in `main` ab. Das Programm soll danach weiterlaufen.
2. **Ungültige Umwandlung:** Fange die Exception ab, die `std::stoi("ich bin coooul")` wirft. Welcher Typ?
3. **Index außerhalb:**
```cpp
std::vector<std::string> pokemon = {"glumanda", "shiggy", "bisasam"};
if(pokemon[3] == "pikachu") {
    std::cout << "Bester Starter!" << std::endl;
}
```
Warum ist das gefährlich? Ersetze `[3]` durch `.at(3)` und fange die Exception ab.
4. **Fehlender Schlüssel:** Greife mit `.at()` auf einen nicht existierenden Schlüssel einer `std::map` zu und behandle die Exception.

## Fachbegriffe

- **Ausnahme** · *exception*
- **werfen** · *throw*
- **abfangen** · *catch*
- **undefiniertes Verhalten** · *undefined behavior*
- **Bereichsprüfung** · *bounds checking*

## Im AlPro-Skript

- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **14.2** Vererbung (S. 249)
- **4.3.2** Der Stackspeicher (S. 60)

## Tipps

<details><summary>Tipp: Welche Exception?</summary>

| Situation | Exception |
|---|---|
| `std::stoi` mit Unsinn | `std::invalid_argument` |
| `vector::at` außerhalb | `std::out_of_range` |
| `map::at` ohne Schlüssel | `std::out_of_range` |
| Ganzzahl-Division durch 0 | **keine** – undefiniertes Verhalten! |

</details>

<details><summary>Tipp: Alle auf einmal</summary>

Alle Standard-Exceptions erben von `std::exception`. `catch(const std::exception& e)` fängt sie alle; `e.what()` liefert die Meldung.

</details>

## Tests

Alle vier Fehler werden abgefangen, am Ende erscheint `Programm laeuft weiter!`.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
