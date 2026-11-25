# In wie vielen Tagen ist Semesterbeginn?

**200 Punkte** · Module & Bibliotheken · Python-Original: „In wie vielen Tagen ist Semesterbeginn?“

## Aufgabe

Erfahre, wie gute Bibliotheken die Lesbarkeit verbessern.

**Aufgabe 1 – ohne Bibliothek:** Schreibe eine Klasse `Datum` (Tag, Monat, Jahr), die im Konstruktor prüft, ob das Datum im gregorianischen Kalender gültig ist (Schaltjahre! Siehe „Jäger des verlorenen Tages“), sonst `std::invalid_argument`. Schreibe `int tage_zwischen(const Datum& d1, const Datum& d2)`.

**Aufgabe 2 – mit `<chrono>`:** Schreibe dasselbe mit `std::chrono::year_month_day` und `std::chrono::sys_days`.

**Bonus:** Vergleiche beide Programme bezüglich Komplexität und Lesbarkeit.

**Zusatz:** Was passiert bei `std::chrono::year_month_day{std::chrono::year{3939}, std::chrono::month{39}, std::chrono::day{39}}`? Prüfe `.ok()`. Wie unterscheidet sich das von Pythons sofortiger Exception?

## Fachbegriffe

- **Kalenderrechnung** · *calendar arithmetic*
- **Zeitdauer** · *duration*
- **Standardbibliothek** · *standard library*
- **Lesbarkeit** · *readability*

## Im AlPro-Skript

- **14.1.4** Konstruktoren (S. 239)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **14.1.6** Operatoren (S. 241)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)

## Tipps

<details><summary>Tipp: Tage zählen ohne Bibliothek</summary>

Idee: Wandle jedes Datum in „Tage seit dem 1.1. des Jahres 1“ um (Jahre × 365 + Schalttage + Tage der Vormonate + Tag). Die Differenz zweier solcher Zahlen ist das Ergebnis.

</details>

<details><summary>Tipp: chrono</summary>

```cpp
using namespace std::chrono;
sys_days a = year{2042}/1/1;
sys_days b = year{2077}/12/10;
std::cout << (b - a).count() << " Tage\n";
```

</details>

## Tests

```cpp
assert(tage_zwischen(Datum(1, 1, 2042), Datum(10, 12, 2077)) == 13127);
assert(tage_zwischen(Datum(28, 2, 2024), Datum(1, 3, 2024)) == 2);
// Datum(29, 2, 2023) wirft std::invalid_argument
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
