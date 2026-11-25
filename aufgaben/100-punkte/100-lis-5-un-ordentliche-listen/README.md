# (Un)ordentliche Listen

**100 Punkte** · Listen · Python-Original: „(Un)ordentliche Listen“

## Aufgabe

Starte jeweils mit `std::vector<int> v = {1, 2, 3, 4, 5, 6, 7};` und verändere es mit Methoden von `std::vector` und Algorithmen aus `<algorithm>`, sodass herauskommt:

1. `[7, 6, 5, 4, 3, 2, 1]`
2. `[1, 2, 3, 5, 6, 7]`
3. `[3, 4, 5]`
4. `[1, 3, 2, 4, 5, 6, 7]`
5. `[1, 2, 3, 4, 5, 6, 7, 8]`
6. `[0, 1, 2, 3, 4, 5, 6, 7]`
7. `[2, 3, 6, 7]`
8. `[3, 7, 5, 6, 1]`

**Bonus:** Löse alle außer 5 und 6 ohne `push_back`.

**Nachdenkfrage:** Warum ist `v.insert(v.begin(), 0)` (Aufgabe 6) langsamer als `push_back`? (Skript 11.2.6)

## Fachbegriffe

- **einfügen** · *insert*
- **löschen** · *erase*
- **umkehren** · *reverse*
- **vertauschen** · *swap*
- **Iterator** · *iterator*

## Im AlPro-Skript

- **10.3.1** Dynamisches Array und statisches Array (S. 158)
- **11.2.6** Zur Realisierung des dynamischen Arrays (S. 171)
- **10.2.3** Sequentielle Container im Allgemeinen (S. 156)
- **11.3** Datenstrukturen in C++ (S. 174)

## Tipps

<details><summary>Tipp: Nützliche Werkzeuge</summary>

`std::reverse`, `v.erase(it)`, `v.erase(von, bis)`, `v.insert(it, wert)`, `std::swap(v[i], v[j])`, `std::vector<int>(v.begin() + a, v.begin() + b)`.

</details>

## Tests

Jede Ausgabezeile muss der jeweiligen Zielliste entsprechen.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
