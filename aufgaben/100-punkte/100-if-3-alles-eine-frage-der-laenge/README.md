# Alles eine Frage der Länge?

**100 Punkte** · If-Abfragen · Python-Original: „Alles eine Frage der Länge?“

## Aufgabe

Schreibe eine Funktion `std::string groesse(const std::vector<int>& liste)`, die abhängig von der Anzahl der Elemente eine Bezeichnung zurückgibt:

- `"Riesig"`, wenn die Liste **mehr als 20** Elemente hat,
- `"Groß"`, wenn sie **11 bis 20** Elemente hat,
- `"Klein"` in allen übrigen Fällen.

Im Skript heißt `std::vector` übrigens **dynamisches Array** (*dynamic array*), nicht „Vektor“ (Abschnitt 5.2.3).

## Fachbegriffe

- **dynamisches Array** · *dynamic array (std::vector)*
- **Größe** · *size*
- **else-if-Kette** · *else-if chain*

## Im AlPro-Skript

- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)

## Tipps

<details><summary>Tipp: Länge bestimmen</summary>

Statt Pythons `len(liste)` gibt es die Methode `liste.size()`. Sie liefert einen `std::size_t` (vorzeichenlos!).

</details>

<details><summary>Tipp: Mehrere Bedingungen</summary>

```cpp
if(bedingung1) {
    ...
} else if(bedingung2) {
    ...
} else {
    ...
}
```

</details>

<details><summary>Tipp: Warum const&?</summary>

`const std::vector<int>&` ist eine **konstante Referenz** (*const reference*): Die Liste wird nicht kopiert und kann nicht verändert werden (Skript 5.4.2).

</details>

## Tests

```cpp
assert(groesse(std::vector<int>(21)) == "Riesig");
assert(groesse(std::vector<int>(20)) == "Groß");
assert(groesse(std::vector<int>(11)) == "Groß");
assert(groesse(std::vector<int>(10)) == "Klein");
assert(groesse({}) == "Klein");
```
`std::vector<int>(21)` erzeugt ein dynamisches Array mit 21 Nullen.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
