# Mach es doch besser!

**100 Punkte** · Klassen · Python-Original: „Mach es doch besser!“

## Aufgabe

Felix und Marc haben die **Türme von Hanoi** in C++ gebaut (Spielregeln: Skript Beispiel 1.2.4). Lies den Code, verstehe ihn und führe ihn aus.

```cpp
#include <iostream>
#include <string>
#include <vector>

class Stein {
public:
    explicit Stein(int größe) : größe_(größe) {}
    int größe() const { return größe_; }
private:
    int größe_;
};

class Spielbrett {
public:
    explicit Spielbrett(int anzahl) : anzahl_(anzahl), türme_(3) {
        for(int g = anzahl; g >= 1; g--) {
            türme_[0].push_back(Stein(g));   // größter Stein unten
        }
    }

    bool spielzug(int von, int nach) {
        if(türme_[von].empty()) {
            return false;
        }
        if(!türme_[nach].empty() &&
           türme_[nach].back().größe() > türme_[von].back().größe()) {
            return false;
        }
        türme_[nach].push_back(türme_[von].back());
        türme_[von].pop_back();
        return true;
    }

    void zeichne() const {
        for(int ebene = anzahl_ - 1; ebene >= 0; ebene--) {
            for(const auto& turm : türme_) {
                int g = 0;
                if(ebene < static_cast<int>(turm.size())) {
                    g = turm[ebene].größe();
                }
                std::cout << std::string(anzahl_ - g, '.') << std::string(2 * g, '*')
                          << std::string(anzahl_ - g, '.') << " | ";
            }
            std::cout << std::endl;
        }
    }

private:
    int anzahl_;
    std::vector<std::vector<Stein>> türme_;
};

int main() {
    Spielbrett brett(5);
    brett.spielzug(0, 2);
    brett.spielzug(0, 1);
    brett.zeichne();
}
```

**Aufgaben**
1. **Fehler finden:** In `spielzug()` ist ein Fehler in einer Bedingung. Finde und korrigiere ihn. *(Tipp: Probiere den Zug `0 → 1` nach `0 → 2`.)*
2. **Umlaute entfernen:** Umlaute in Bezeichnern sind schlechte Praxis. Passe den Code an.
3. **Klasse `Turm` schreiben:**
   - Konstruktor: leerer Turm (intern `std::vector<Stein>`)
   - `std::size_t size() const`: Anzahl der Steine
   - `int oberster() const`: Größe des obersten Steins (oder 0, wenn leer)
   - `bool ist_add_stein_korrekt(const Stein& stein) const`
   - `bool add(const Stein& stein)`: legt ab, `true` bei Erfolg
   - `std::optional<Stein> remove()`: nimmt den obersten Stein herunter, `std::nullopt` wenn leer
4. **Türme ersetzen:** `türme_` wird zu `std::vector<Turm>` (bzw. `std::array<Turm, 3>`); passe den restlichen Code an.
5. **Gewinnprüfung:** Methode `bool gewonnen() const` in `Spielbrett`, Aufruf nach jedem Zug.
6. **Zuglegalität:** Methode `bool ist_zug_erlaubt(int von, int nach) const`, Aufruf **vor** dem Zug (auch ungültige Turmnummern abfangen!).
7. **Eingabe:** Eine Funktion fragt nach dem nächsten Zug.
8. **Eine Eingabe:** Falls du zwei `std::cin`-Aufrufe brauchst, stelle auf **eine** Zeile wie `0 2` um (Tipp: `std::istringstream`).
9. **Zufallszug:** Methode erzeugt einen zufälligen, gültigen Zug (Zahlen 0–2).
10. **Automatisches Spiel:** `void lets_go()` macht so lange Zufallszüge, bis gewonnen ist. Kann dauern!

**Bonus:** Schönere Ausgabe, z. B. `█` statt `*`.

## Fachbegriffe

- **Türme von Hanoi** · *Towers of Hanoi*
- **Stapel** · *stack*
- **Refaktorisierung** · *refactoring*
- **Spielbrett** · *game board*
- **gültiger Zug** · *legal move*

## Im AlPro-Skript

- **1.2.1** Rekursion (S. 18)
- **14.1.1** Klassen deklarieren und definieren (S. 238)
- **14.1.6** Operatoren (S. 241)
- **10.3.3** Stack (S. 160)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **12.5.1** Kapselung (S. 185)

## Tipps

<details><summary>Tipp: Der Fehler</summary>

Ein Stein darf nur auf einen **größeren** Stein gelegt werden. Wann genau muss der Zug also verboten werden? Vergleiche `>` mit `<`.

</details>

<details><summary>Tipp: Zeile zerlegen (Python split)</summary>

```cpp
#include <sstream>
std::string zeile;
std::getline(std::cin, zeile);
std::istringstream stream(zeile);
int von, nach;
if(stream >> von >> nach) { ... }
```

</details>

<details><summary>Tipp: std::optional für remove</summary>

```cpp
std::optional<Stein> remove() {
    if(steine_.empty()) {
        return std::nullopt;
    }
    Stein oben = steine_.back();
    steine_.pop_back();
    return oben;
}
```

</details>

## Tests

Mit 3 Steinen und den Zügen `0 2`, `0 1`, `2 1`:
```
Zug 0 -> 2 ok
Zug 0 -> 1 ok
Zug 2 -> 1 ok
```
`lets_go()` muss irgendwann `Gewonnen!` ausgeben.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
