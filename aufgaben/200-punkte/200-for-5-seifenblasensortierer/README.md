# Seifenblasensortierer

**200 Punkte** · Schleifen · Python-Original: „Seifenblasensortierer“

## Aufgabe

Implementiere **Bubblesort** *in place*: `void bubblesort(std::vector<int>& folge)`.

- Durchlaufe das Array von links nach rechts.
- Vergleiche jedes Element mit seinem rechten Nachbarn. Ist das linke **größer**, tausche beide.
- Wiederhole, bis in einem Durchlauf kein Tausch mehr nötig war.

**Fragen:**
- Warum ist der Parameter hier eine **nicht-konstante Referenz** (Skript 5.4.2)?
- Nach dem ersten Durchlauf steht etwas Bestimmtes ganz rechts – was? Wie kannst du das ausnutzen?
- Vergleiche mit Minsort in place aus dem Skript (3.2.2).

## Fachbegriffe

- **Bubblesort** · *bubble sort*
- **in place** · *in-place*
- **vertauschen** · *swap*
- **Durchlauf** · *pass*
- **Referenzparameter** · *reference parameter*

## Im AlPro-Skript

- **3.1** Zur Problemstellung (S. 37)
- **3.2.2** Minsort in place (S. 43)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **2.3** Komplexitätsanalyse von Sortieralgorithmen (S. 30)

## Tipps

<details><summary>Tipp: Teilaufgaben</summary>

Zerlege das Problem: Schreibe erst den Tausch zweier Elemente (`std::swap(folge[i], folge[i + 1])`), dann einen Durchlauf, dann die Wiederholung.

</details>

## Tests

```cpp
std::vector<int> v = {5, 1, 4, 2, 8};
bubblesort(v);
assert((v == std::vector<int>{1, 2, 4, 5, 8}));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
