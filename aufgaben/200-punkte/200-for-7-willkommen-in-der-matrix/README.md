# Willkommen in der Matrix

**200 Punkte** · Schleifen · Python-Original: „Willkommen in der Matrix“

## Aufgabe

Implementiere die **Matrixmultiplikation**. Eine Matrix ist ein `std::vector<std::vector<double>>`.

1. `Matrix mal(const Matrix& a, const Matrix& b)` mit `using Matrix = std::vector<std::vector<double>>;`. Passen die Dimensionen nicht (Spalten von `a` ≠ Zeilen von `b`), wirf eine `std::invalid_argument`.
2. **Bonus:** Schreibe eine Klasse `Matrix` und überlade `operator*` (Python: `__matmul__` mit `@`). Überlade außerdem `operator<<` zur Ausgabe.
3. **Nachdenkfrage:** Wie viele Multiplikationen braucht das Produkt zweier n×n-Matrizen?

## Fachbegriffe

- **Matrixmultiplikation** · *matrix multiplication*
- **Operatorüberladung** · *operator overloading*
- **Dimension** · *dimension*
- **Zeilen-/Spaltenanzahl** · *rows/columns*

## Im AlPro-Skript

- **14.1.6** Operatoren (S. 241)
- **14.1.7** Überladen von Methoden und Operatoren (S. 246)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)

## Tipps

<details><summary>Tipp: Formel</summary>

`c[i][j] = Summe über k von a[i][k] * b[k][j]` – also drei verschachtelte Schleifen.

</details>

## Tests

```cpp
Matrix a = {{1, 2, 3}, {4, 5, 6}};
Matrix b = {{7, 8}, {9, 10}, {11, 12}};
assert((mal(a, b) == Matrix{{58, 64}, {139, 154}}));
// mal(a, a) wirft std::invalid_argument
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
