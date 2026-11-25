# Einfach zählen!

**200 Punkte** · Strings · Python-Original: „Einfach zählen!“

## Aufgabe

Python hat `bin(3)` → `'0b11'`. C++ hat (noch) keine solche Funktion für Strings – du baust sie selbst.

1. `std::string binaer(unsigned int n)` gibt die Binärdarstellung **ohne** Präfix zurück: `binaer(20)` → `"10100"`.
2. `std::string binaer_umgekehrt(unsigned int n)`: `"00101"`.
3. `int erste_eins(unsigned int n)`: Index der ersten `1` im umgekehrten String: `erste_eins(20)` → `2`.

**Vergleiche danach** mit den C++-Werkzeugen: `std::bitset<8>(20).to_string()`, `std::format("{:b}", 20)` und `std::countr_zero(20u)` aus `<bit>` (C++20). Was zählt `countr_zero` eigentlich?

**Bonus (Türme von Hanoi):** Bei der optimalen Lösung bewegt man im Zug `k` (ab 1) genau die Scheibe `erste_eins(k)` (kleinste Scheibe = 0). Gib so die ersten 15 Züge für 4 Scheiben aus.

## Fachbegriffe

- **Binärdarstellung** · *binary representation*
- **Bit** · *bit*
- **niederwertigstes Bit** · *least significant bit*
- **Bitoperationen** · *bitwise operations*

## Im AlPro-Skript

- **5.2.1** Typen (S. 68)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **1.2.1** Rekursion (S. 18)
- **5.6** Einleitung Typumwandlung (S. 92)

## Tipps

<details><summary>Tipp: Binär umwandeln</summary>

Wiederhole: `n % 2` ist das letzte Bit, `n / 2` schiebt nach rechts. Die Bits kommen dabei **von hinten** – praktisch für Teil 2!

</details>

<details><summary>Tipp: Bitoperatoren</summary>

`n & 1` ist das letzte Bit, `n >> 1` teilt durch 2.

</details>

## Tests

```cpp
assert(binaer(20) == "10100");
assert(binaer(0) == "0");
assert(binaer_umgekehrt(20) == "00101");
assert(erste_eins(20) == 2);
assert(erste_eins(20) == std::countr_zero(20u));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
