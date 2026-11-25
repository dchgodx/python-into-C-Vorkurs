# Kundenzufriedenheit

**100 Punkte** · Strings · Python-Original: „Kundenzufriedenheit“

## Aufgabe

Gegeben: `std::string s = "marcell";`

**Schritt 1:** Hänge `" d'avis"` an (mit `+=` oder `.append()`).

**Schritt 2 – Indizes:** Gib aus
1. das Zeichen `r`,
2. nur `marc` (Tipp: `s.substr(start, länge)`),
3. nur `d'avis`,
4. nur `c` und `s`.

**Schritt 3 – String-Werkzeuge** (Referenz: cppreference.com, `std::string`):
1. Gib `MARCELL D'AVIS` aus.
2. Gib den Index des ersten `c` aus.
3. Prüfe, ob `s` mit `cyber` beginnt (`starts_with`, C++20).
4. Prüfe, ob `s` nur Kleinbuchstaben enthält. Vorsicht bei Leerzeichen und `'`!
5. Erzeuge `{"marcell", "d'avis"}` als `std::vector<std::string>`.
6. Ersetze alle `l` durch `m`.

## Fachbegriffe

- **Zeichenkette** · *string*
- **Teilstring** · *substring*
- **verketten** · *concatenate*
- **Großbuchstaben** · *uppercase*
- **aufteilen** · *split*
- **ersetzen** · *replace*

## Im AlPro-Skript

- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)
- **10.2.3** Sequentielle Container im Allgemeinen (S. 156)
- **11.3** Datenstrukturen in C++ (S. 174)

## Tipps

<details><summary>Tipp: Großbuchstaben</summary>

`std::toupper` wirkt auf **ein** Zeichen. Für den ganzen String: Schleife mit `char&` oder `std::transform`.

</details>

<details><summary>Tipp: Split</summary>

C++ hat kein `split`. Klassisch: `std::istringstream` und `>>` liest Wort für Wort. Oder `find(' ')` + `substr`.

</details>

<details><summary>Tipp: Alle Zeichen ersetzen</summary>

`std::replace(s.begin(), s.end(), 'l', 'm');` aus `<algorithm>`.

</details>

## Tests

```
r | marc | d'avis | c s
MARCELL D'AVIS
3
false
...
marcemm d'avis
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
