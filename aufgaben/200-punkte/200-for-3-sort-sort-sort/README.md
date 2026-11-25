# Sort, sort, sort

**200 Punkte** · Schleifen · Python-Original: „Sort, sort, sort“

## Aufgabe

Implementiere **Minsort out of place** (im Skript Abschnitt 3.2.1 ausführlich beschrieben!):

Suche wiederholt das kleinste noch nicht übernommene Element und hänge es an ein **neues** Array an. Die Eingabe wird nicht durch Tauschen umsortiert.

`std::vector<int> minsort(std::vector<int> folge)` – Beispiel: `minsort({3, 6, 2, 7, 4})` → `{2, 3, 4, 6, 7}`

**Fragen:**
- Warum nimmt die Funktion die Folge **per Wert** (Kopie) entgegen (Skript 5.4.2)?
- Welche Laufzeit hat das Verfahren (Skript 2.3.2)?

## Fachbegriffe

- **Sortieralgorithmus** · *sorting algorithm*
- **Minsort / Selectionsort** · *selection sort*
- **out of place** · *out-of-place*
- **Laufzeit** · *running time*

## Im AlPro-Skript

- **3.2.1** Minsort out of place (S. 40)
- **3.1** Zur Problemstellung (S. 37)
- **2.3.2** Sortierverfahren Minsort out of place (S. 31)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)

## Tipps

<details><summary>Tipp: Das Skript hilft</summary>

Listing 3.2.1 im Skript zeigt eine Implementierung von Minsort out of place. Versuch es erst selbst!

</details>

<details><summary>Tipp: Minimum entfernen</summary>

`auto it = std::min_element(folge.begin(), folge.end());` liefert einen Iterator aufs Minimum. `folge.erase(it);` entfernt es.

</details>

## Tests

```cpp
assert((minsort({3, 6, 2, 7, 4}) == std::vector<int>{2, 3, 4, 6, 7}));
assert((minsort({}) == std::vector<int>{}));
assert((minsort({5, 1, 5, 1}) == std::vector<int>{1, 1, 5, 5}));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
