# Die Idee kam mir definitiv nicht beim Einkaufen

**100 Punkte** · Funktionen · Python-Original: „Die Idee kam mir definitiv nicht beim einkaufen“

## Aufgabe

Baue einen **Pfandautomaten** in C++. Pfand: Glas 10 Cent, Plastik 15 Cent, Dose 25 Cent. Rechne intern in **Cent als `int`** – nicht mit `double` (Rundungsfehler!).

1. **Hauptschleife:** Eine Endlosschleife liest Zeilen ein und bricht bei `exit` ab.
2. **Eingabe validieren:** Eine Funktion `std::optional<std::string> normalisiere(const std::string& eingabe)` ignoriert Groß-/Kleinschreibung und gibt `"Glas"`, `"Plastik"` oder `"Dose"` zurück – sonst `std::nullopt`. Bei ungültiger Eingabe gibt das Hauptprogramm etwas Lustiges aus.
3. **Betrag addieren:** `int addiere_pfand(int betrag_cent, const std::string& art)` gibt den neuen Betrag zurück. **Bonus:** Sie prüft die Art selbst nochmal und wirft bei Unsinn eine `std::invalid_argument`.
4. **Pfandbon:** Bei `exit` wird der Bon ausgegeben, z. B. `Pfandbon: 0,50 EUR`.
5. **Zeitlimit (Bonus, schwer):** Jede Eingabe hat 5 Sekunden Zeit. Danach wird der Bon gedruckt und das Programm beendet. Unter Linux/macOS geht das mit `poll()` aus `<poll.h>` (siehe Tipp).

**Bonus:** Gestalte den Bon lustig mit ASCII-Art.

## Fachbegriffe

- **Pfand** · *deposit*
- **Endlosschleife** · *infinite loop*
- **Validierung** · *validation*
- **Kleinbuchstaben** · *lowercase*
- **Zeitüberschreitung** · *timeout*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)

## Tipps

<details><summary>Tipp: Kleinbuchstaben</summary>

```cpp
std::string klein = eingabe;
for(char& c : klein) {
    c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
}
```

</details>

<details><summary>Tipp: Cent formatieren</summary>

`betrag / 100` ergibt die Euro, `betrag % 100` die Cent. Für die führende Null: `std::setw(2) << std::setfill('0')` aus `<iomanip>`.

</details>

<details><summary>Tipp: Zeitlimit mit poll (Linux/macOS)</summary>

```cpp
#include <poll.h>
pollfd fd{0, POLLIN, 0};          // 0 = Standardeingabe
int bereit = poll(&fd, 1, 5000);   // max. 5000 ms warten
if(bereit == 0) {
    // Zeit abgelaufen
}
```

</details>

## Tests

Eingabe:
```
glas
Dose
PLASTIK
quatsch
exit
```
Ausgabe (Auszug): `... Pfandbon: 0,50 EUR`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
