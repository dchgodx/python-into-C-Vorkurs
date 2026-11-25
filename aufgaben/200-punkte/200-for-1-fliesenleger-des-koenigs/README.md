# Fliesenleger des Königs

**200 Punkte** · Schleifen · Python-Original: „Fliesenleger des Königs“

## Aufgabe

1. Schreibe `void schachbrett()`, die ein 8×8-Feld aus `#` und `o` ausgibt (erste Zeile beginnt mit `#`, zweite mit `o` usw.):
```
#o#o#o#o
o#o#o#o#
#o#o#o#o
o#o#o#o#
#o#o#o#o
o#o#o#o#
#o#o#o#o
o#o#o#o#
```
2. Erweitere sie zu `void schachbrett(int groesse)`.

**Bonus:** Gib das Brett nicht direkt aus, sondern gib einen `std::string` zurück – dann kannst du es mit `assert` testen.

## Fachbegriffe

- **Schachbrettmuster** · *checkerboard pattern*
- **Parität** · *parity*
- **Parameter** · *parameter*

## Im AlPro-Skript

- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.4** Funktionen (S. 81)

## Tipps

<details><summary>Tipp: Bedingung</summary>

Schau dir `(zeile + spalte) % 2` an.

</details>

## Tests

```cpp
assert(schachbrett(3) == "#o#\no#o\n#o#\n");
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
