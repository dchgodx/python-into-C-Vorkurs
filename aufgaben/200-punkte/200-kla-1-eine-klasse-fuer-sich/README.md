# Eine Klasse für sich

**200 Punkte** · Klassen · Python-Original: „Eine Klasse für sich“

## Aufgabe

**Teil 1 – Datentyp `Geburtstag`:** Der Konstruktor nimmt Tag, Monat, Jahr. Ungültige Daten (z. B. 31.02.) werfen eine `std::invalid_argument` – so ist jedes Objekt immer gültig (**Klasseninvariante**, *class invariant*). Überlade `operator<<` für die Ausgabe `15. Januar 2022`.

**Teil 2 – `int tage_bis_geburtstag(heute) const`:** Gibt die Tage bis zum nächsten Geburtstag zurück (0, wenn heute). Übergib das heutige Datum als Parameter – so bleibt die Methode testbar. Eine zweite Überladung ohne Parameter nutzt das Systemdatum.

**Bonus:** Wer am 29. Februar geboren ist, feiert in Nicht-Schaltjahren am 28. Februar.

C++20 bringt dafür einen Kalender mit: `std::chrono::year_month_day` und `std::chrono::sys_days` aus `<chrono>`. Die Differenz zweier `sys_days` ist eine Dauer in Tagen. Du darfst es aber auch komplett selbst rechnen!

## Fachbegriffe

- **Datentyp** · *data type*
- **Kalender** · *calendar*
- **Zeitpunkt** · *time point*
- **Schaltjahr** · *leap year*
- **Klasseninvariante** · *class invariant*

## Im AlPro-Skript

- **14.1.4** Konstruktoren (S. 239)
- **14.1.6.2** Der Ausgabeoperator << (S. 243)
- **14.1.12** const (S. 247)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)

## Tipps

<details><summary>Tipp: chrono-Kalender</summary>

```cpp
using namespace std::chrono;
year_month_day d{year{2024}, month{2}, day{29}};
bool gueltig = d.ok();
auto heute = year_month_day{floor<days>(system_clock::now())};
int differenz = (sys_days{d} - sys_days{heute}).count();
```

</details>

<details><summary>Tipp: Monatsnamen</summary>

`const std::array<std::string, 12> monate = {"Januar", "Februar", ...};` und `monate[monat - 1]`.

</details>

## Tests

```cpp
using namespace std::chrono;
Geburtstag g(15, 1, 2000);
assert(g.tage_bis_geburtstag(year{2024}/1/10) == 5);
assert(g.tage_bis_geburtstag(year{2024}/1/15) == 0);
assert(g.tage_bis_geburtstag(year{2023}/1/16) == 364);
Geburtstag schalt(29, 2, 2004);
assert(schalt.tage_bis_geburtstag(year{2023}/2/27) == 1);   // 28.02.2023
// Geburtstag(31, 2, 2020) wirft std::invalid_argument
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
