# Das Geheimnis des Caesars

**200 Punkte** · Strings · Python-Original: „Das Geheimnis des Caesars“

## Aufgabe

1. **Caesar-Verschlüsselung:** `std::string caesar(const std::string& klartext)` bildet Kleinbuchstaben auf Großbuchstaben ab, jeweils um 3 Stellen verschoben (`a` → `D`, zyklisch: `z` → `C`).
   `caesar("caesar")` → `"FDHVDU"`
2. Erweitere um einen Parameter `int verschiebung` (Standardwert 3).
3. **Bonus:** `std::string entschluessle(const std::string& geheim, int verschiebung = 3)` liefert Kleinbuchstaben zurück.

Andere Zeichen (Leerzeichen, Satzzeichen) bleiben unverändert.

## Fachbegriffe

- **Verschlüsselung** · *encryption*
- **Klartext** · *plaintext*
- **Geheimtext** · *ciphertext*
- **Verschiebung** · *shift*
- **ASCII** · *ASCII*
- **zyklisch** · *cyclic*

## Im AlPro-Skript

- **5.2.1** Typen (S. 68)
- **5.2.4** Expressions (S. 72)
- **5.4** Funktionen (S. 81)
- **5.6** Einleitung Typumwandlung (S. 92)

## Tipps

<details><summary>Tipp: Rechnen mit Zeichen</summary>

In C++ ist `char` ein Ganzzahltyp – kein `ord()`/`chr()` nötig: `'c' - 'a'` ist `2`, `'A' + 2` ist `'C'`.

</details>

<details><summary>Tipp: Zyklisch</summary>

`(c - 'a' + verschiebung) % 26 + 'A'`. Für negative Verschiebungen beim Entschlüsseln: `((x % 26) + 26) % 26` – in C++ kann `%` negativ werden!

</details>

## Tests

```cpp
assert(caesar("caesar") == "FDHVDU");
assert(caesar("xyz") == "ABC");
assert(caesar("hallo welt!", 1) == "IBMMP XFMU!");
assert(entschluessle(caesar("geheim", 7), 7) == "geheim");
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
