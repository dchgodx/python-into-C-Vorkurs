# Was ist unsere größte Gemeinsamkeit?

**500 Punkte** · Listen · Python-Original: „Was ist unsere größte Gemeinsamkeit“

## Aufgabe

Schreibe `long long ggt(long long a, long long b)` mit dem **euklidischen Algorithmus** (Skript 2.2.2 analysiert genau diesen!). Die Zwischenergebnisse (die Reste) sollen in einem `std::vector` gespeichert werden; zurückgegeben wird nur der ggT.

Optional kannst du die Zwischenergebnisse über einen **Referenzparameter** nach außen geben:
`long long ggt(long long a, long long b, std::vector<long long>& reste)`.

**Zu beachten:**
- Was passiert, wenn `a < b`?
- Was bei negativen Zahlen? (In C++ kann `%` negative Ergebnisse liefern!)
- Und bei `ggt(0, 0)`?

**Bonus:** `long long kgv(long long a, long long b)` über den ggT. Vergleiche mit `std::gcd`/`std::lcm` aus `<numeric>`.

## Fachbegriffe

- **größter gemeinsamer Teiler** · *greatest common divisor (gcd)*
- **kleinstes gemeinsames Vielfaches** · *least common multiple (lcm)*
- **euklidischer Algorithmus** · *Euclidean algorithm*
- **Zwischenergebnis** · *intermediate result*

## Im AlPro-Skript

- **2.2.2** Der Euklidsche Algorithmus (S. 29)
- **1.2.1** Rekursion (S. 18)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)

## Tipps

<details><summary>Tipp: Algorithmus</summary>

```
solange b != 0:
    rest = a % b
    a = b
    b = rest
ergebnis: a
```

</details>

<details><summary>Tipp: Zusammenhang kgV</summary>

ggT(a, b) · kgV(a, b) = |a · b|. Teile **vor** dem Multiplizieren, um Überläufe zu vermeiden: `a / ggt(a, b) * b`.

</details>

## Tests

```cpp
std::vector<long long> reste;
assert(ggt(1071, 462, reste) == 21);   // reste: 147, 21, 0
assert(ggt(462, 1071, reste) == 21);   // a < b: ein Schritt mehr
assert(ggt(-12, 18, reste) == 6);
assert(kgv(4, 6) == 12);
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
