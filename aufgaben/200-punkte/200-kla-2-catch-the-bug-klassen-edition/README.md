# Catch the Bug (Klassen-Edition)

**200 Punkte** · Klassen · Python-Original: „Catch the Python“

## Aufgabe

Die Klasse `Hefter` soll Blätter verwalten. Der Code ist voller Fehler. Lies die **Compilermeldungen** genau (immer den **ersten** Fehler zuerst beheben!) und korrigiere alles.

```cpp
#include <iostream>
#include <string>
#include <vector>

class Hefter {
public:
    // Nimmt eine Liste von Blaettern entgegen
    Hefter(std::vector<std::string> blaetter) {
        std::vector<std::string> blaetter_ = blaetter;
    }

    // Fuegt ein Blatt am Ende hinzu
    void blatt_hinzufuegen(std::string blatt) const {
        blaetter_.push_back(blatt);
    }

    // Entfernt das erste Blatt
    void blatt_entfernen();

    // Gibt alle Blaetter aus
    void zeige_alle_blaetter() {
        for(const auto& blatt : blaetter_) {
            std::cout << this.blatt << std::endl;
        }
    }

private:
    std::vector<std::string> blaetter_;
}

void blatt_entfernen() {
    blaetter_.erase(blaetter_.begin());
}

int main() {
    hefter h({"Blatt 1", "Blatt 2"});
    blatt_entfernen(h);
    h.blatt_hinzufuegen("Neues Blatt");
    h.zeige_alle_blaetter;
}
```

Ziel: Ein Hefter mit „Blatt 1“ und „Blatt 2“ wird erstellt, das **erste** Blatt entfernt, „Neues Blatt“ hinzugefügt und alles ausgegeben.

## Fachbegriffe

- **Compilerfehlermeldung** · *compiler error message*
- **Instanzreferenz** · *this pointer*
- **Memberfunktion** · *member function*
- **Initialisierungsliste** · *initializer list*

## Im AlPro-Skript

- **14.1.1** Klassen deklarieren und definieren (S. 238)
- **14.1.3** Methoden (S. 239)
- **14.1.11** Der implizite Instanzreferenz this (S. 247)
- **14.1.12** const (S. 247)
- **14.1.4** Konstruktoren (S. 239)

## Tipps

<details><summary>Tipp: Fehlerliste (Spoiler!)</summary>

Es sind 9 Fehler: lokale Variable statt Attribut im Konstruktor, `const` an einer verändernden Methode, `this.` statt richtigem Zugriff, fehlendes `;` nach der Klasse, Methode außerhalb ohne `Hefter::`, falscher Klassenname, Aufruf ohne Objekt, fehlende `()`, und `blatt_entfernen` sollte bei leerem Hefter nicht abstürzen.

</details>

<details><summary>Tipp: this</summary>

`this` ist in C++ ein **Zeiger** (Skript 14.1.11): `this->blaetter_`. Meist kann man es ganz weglassen.

</details>

## Tests

Erwartete Ausgabe:
```
Blatt 2
Neues Blatt
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
