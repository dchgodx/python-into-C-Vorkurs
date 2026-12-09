# Palindrom mordnilaP

**200 Punkte** · Strings · Python-Original: „Palindrom mordnilaP“

## Aufgabe

Schreibe `bool ist_palindrom(const std::string& s)`: `true`, wenn `s` vorwärts und rückwärts gelesen gleich ist (z. B. „Anna“, „neben“), Groß-/Kleinschreibung egal.

Vorgabe: **ohne** einen umgedrehten String zu bauen. Laufe mit zwei Indizes von außen zur Mitte.

**Bonus 1:** Ignoriere auch Leerzeichen und Satzzeichen, z. B. bei „Trug Tim eine so helle Hose nie mit Gurt?“ oder „Erika feuert nur untreue Fakire“.
**Bonus 2:** Löse es rekursiv (Skript 1.2.1).

## Fachbegriffe

- **Palindrom** · *palindrome*
- **zwei Zeiger** · *two pointers*
- **Groß-/Kleinschreibung ignorieren** · *case-insensitive*
- **rekursiv** · *recursive*

## Im AlPro-Skript

- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **1.2.1** Rekursion (S. 18)

## Tipps

<details><summary>Tipp: Zwei Zeiger</summary>

```cpp
std::size_t links = 0, rechts = s.size();
while(links < rechts) {
    rechts--;
    ... vergleiche s[links] und s[rechts] ...
    links++;
}
```

</details>

## Tests

```cpp
assert(ist_palindrom("Anna"));
assert(ist_palindrom("neben"));
assert(!ist_palindrom("Python"));
assert(ist_palindrom(""));
assert(ist_satz_palindrom("Trug Tim eine so helle Hose nie mit Gurt?"));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
