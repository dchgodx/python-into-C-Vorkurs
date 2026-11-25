# Entknoten!

**100 Punkte** · Debugger · Python-Original: „Entknoten!“

## Aufgabe

Charlene hat ein Demo-Programm geschrieben – aber die Ausgabe ist falsch:

```
Schiggy wird von Glumanda angegriffen.
Glumanda fuehrt Glut aus.
Es ist sehr effektiv.
```

Feuer ist **nicht** sehr effektiv gegen Wasser! Setze geschickt Haltepunkte und gehe die Angriffe schrittweise durch, um den Fehler zu finden.

```cpp
#include <iostream>
#include <map>
#include <random>
#include <string>
#include <vector>

enum class Typ { FEUER, WASSER, PFLANZE };

std::string name(Typ t) {
    switch(t) {
        case Typ::FEUER: return "Feuer";
        case Typ::WASSER: return "Wasser";
        case Typ::PFLANZE: return "Pflanze";
    }
    return "?";
}

// schwaeche[angreifer][verteidiger] = Schadensmultiplikator
const std::map<Typ, std::map<Typ, double>> schwaeche = {
    {Typ::FEUER,   {{Typ::FEUER, 0.5}, {Typ::WASSER, 2.0}, {Typ::PFLANZE, 0.5}}},
    {Typ::WASSER,  {{Typ::FEUER, 0.5}, {Typ::WASSER, 0.5}, {Typ::PFLANZE, 2.0}}},
    {Typ::PFLANZE, {{Typ::FEUER, 2.0}, {Typ::WASSER, 0.5}, {Typ::PFLANZE, 0.25}}},
};

struct Attacke {
    std::string name;
    int staerke;
    Typ typ;
};

class Pokemon {
public:
    Pokemon(std::string name, double leben, Attacke attacke, Typ typ)
        : name_(name), leben_(leben), attacke_(attacke), typ_(typ) {}

    bool ist_am_leben() const { return leben_ > 0; }
    const std::string& name() const { return name_; }

    void wird_angegriffen_von(const Pokemon& gegner) {
        std::cout << name_ << " wird von " << gegner.name_ << " angegriffen." << std::endl;
        std::cout << gegner.name_ << " fuehrt " << gegner.attacke_.name << " aus." << std::endl;
        double multiplikator = schwaeche.at(gegner.typ_).at(typ_);
        double schaden = gegner.attacke_.staerke * multiplikator;
        if(multiplikator >= 2) {
            std::cout << "Es ist sehr effektiv." << std::endl;
        } else if(multiplikator < 0.5) {
            std::cout << "Es ist nicht sehr effektiv." << std::endl;
        }
        std::cout << name_ << " nimmt " << schaden << " Schaden." << std::endl;
        leben_ -= schaden;
        if(!ist_am_leben()) {
            std::cout << name_ << " wurde besiegt!" << std::endl;
        }
    }

private:
    std::string name_;
    double leben_;
    Attacke attacke_;
    Typ typ_;
};

int main() {
    std::vector<Pokemon> team = {
        Pokemon("Glumanda", 31, {"Glut", 5, Typ::FEUER}, Typ::FEUER),
        Pokemon("Bisasam", 31, {"Rankenhieb", 5, Typ::PFLANZE}, Typ::PFLANZE),
        Pokemon("Schiggy", 31, {"Aquaknarre", 5, Typ::WASSER}, Typ::WASSER),
    };
    std::mt19937 gen(7);
    std::uniform_int_distribution<std::size_t> wahl(0, team.size() - 1);
    bool alle_leben = true;
    while(alle_leben) {
        std::size_t a = wahl(gen);
        std::size_t v = wahl(gen);
        if(a == v) {
            continue;
        }
        team[v].wird_angegriffen_von(team[a]);
        for(const auto& p : team) {
            alle_leben = alle_leben && p.ist_am_leben();
        }
    }
}
```

**Tipp:** Ein **bedingter Haltepunkt** (*conditional breakpoint*, Rechtsklick auf den Haltepunkt) mit `multiplikator >= 2` spart viel Zeit.

**Bonus:** Erweitere das Programm (Verteidigung, mehrere Attacken mit Auswahl, Spezialangriff …).

## Fachbegriffe

- **bedingter Haltepunkt** · *conditional breakpoint*
- **Schwächenmatrix** · *weakness matrix*
- **Aufzählung** · *enum class*
- **Logikfehler** · *logic error*

## Im AlPro-Skript

- **A.3** Integrated Development Environments (IDEs) (S. 271)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **13.5.3** Enumerations (S. 236)
- **14.1.4** Konstruktoren (S. 239)

## Tipps

<details><summary>Tipp: Wo suchen?</summary>

Die Logik in `wird_angegriffen_von` stimmt. Schau dir die **Daten** an: Welcher Wert steht bei `schwaeche[FEUER][WASSER]`? Und gibt es noch einen zweiten Ausreißer bei den Meldungen (`< 0.5`)?

</details>

## Tests

Nach der Korrektur: Feuer → Wasser ergibt `0.5` und `Es ist nicht sehr effektiv.`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
