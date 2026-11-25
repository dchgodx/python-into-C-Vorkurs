# Ausnahmsweise

**200 Punkte** · Exceptions · Python-Original: „Ausnahmsweise“

## Aufgabe

Die Funktion `dividiere_eingaben()` soll die erste Eingabe durch die zweite teilen:

```cpp
double dividiere_eingaben() {
    double zahl1 = std::stod(lies_zeile());
    double zahl2 = std::stod(lies_zeile());
    return zahl1 / zahl2;
}
```

Ohne diese drei Zeilen zu verändern, soll sie:
1. bei einer Eingabe, die keine Zahl ist, `Das ist keine Zahl!` ausgeben,
2. bei Division durch 0 `Du darfst nicht durch Null teilen!` ausgeben (Achtung: Bei `double` gibt es keine Exception, sondern `inf` – du musst selbst prüfen und werfen!),
3. am Ende **immer** `Die Funktion ist beendet.` ausgeben.

Python hat dafür `finally`. **C++ hat kein `finally`!** Stattdessen nutzt man **RAII**: ein lokales Objekt, dessen **Destruktor** (*destructor*, Skript 14.1.5) beim Verlassen des Gültigkeitsbereichs garantiert ausgeführt wird – auch wenn eine Exception fliegt.

## Fachbegriffe

- **Ausnahmebehandlung** · *exception handling*
- **Destruktor** · *destructor*
- **RAII** · *resource acquisition is initialization*
- **Stack-Abbau** · *stack unwinding*

## Im AlPro-Skript

- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **14.1.5** Destruktoren (S. 241)
- **4.3.2** Der Stackspeicher (S. 60)

## Tipps

<details><summary>Tipp: RAII-Helfer</summary>

```cpp
struct AmEnde {
    ~AmEnde() { std::cout << "Die Funktion ist beendet." << std::endl; }
};

void f() {
    AmEnde wache;   // Destruktor läuft beim Verlassen von f – immer
    ...
}
```

</details>

<details><summary>Tipp: Welche Exceptions?</summary>

`std::stod` wirft `std::invalid_argument` (keine Zahl) und `std::out_of_range` (zu groß).

</details>

## Tests

| Eingabe | Ausgabe |
|---|---|
| `7`, `2` | `3.5`, `Die Funktion ist beendet.` |
| `7`, `0` | `Du darfst nicht durch Null teilen!`, `Die Funktion ist beendet.` |
| `abc` | `Das ist keine Zahl!`, `Die Funktion ist beendet.` |

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
