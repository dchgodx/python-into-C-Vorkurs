# Ist doch alles richtig, oder?

**200 Punkte** · Debugger · Python-Original: „Ist doch alles richtig, oder?“

## Aufgabe

Das Programm soll alle Blüten **und** Äpfel eines Baumes zählen (es sind 3 Blüten und 1 Apfel), liefert aber das Falsche. Finde die Fehler mit Haltepunkten und schrittweisem Durchgehen – achte besonders auf den **Aufrufstapel** (*call stack*).

```cpp
#include <iostream>
#include <string>
#include <vector>

struct Knoten {
    std::string art;               // "zweig", "bluete" oder "apfel"
    std::vector<Knoten> kinder;
};

// Zaehlt alle Blueten und Aepfel im Baum.
int zaehle_aepfel_und_blueten(const Knoten& teil) {
    int anzahl = 0;
    for(const auto& kind : teil.kinder) {
        if(kind.art == "bluete") {
            anzahl += 1;
        } else if(kind.art == "zweig") {
            anzahl = zaehle_aepfel_und_blueten(kind);
        }
    }
    return anzahl;
}

int main() {
    Knoten baum{"wurzel", {
        Knoten{"zweig", {Knoten{"bluete", {}}}},
        Knoten{"zweig", {
            Knoten{"zweig", {Knoten{"bluete", {}}}},
            Knoten{"zweig", {Knoten{"apfel", {}}}}
        }},
        Knoten{"zweig", {}},
        Knoten{"zweig", {Knoten{"bluete", {}}}}
    }};
    std::cout << zaehle_aepfel_und_blueten(baum) << std::endl;
}
```
Bäume behandelt das Skript in Kapitel 8 – hier siehst du, warum Rekursion (1.2.1) dafür so natürlich ist.

## Fachbegriffe

- **Baum** · *tree*
- **Rekursion** · *recursion*
- **Akkumulator** · *accumulator*
- **Aufrufstapel** · *call stack*

## Im AlPro-Skript

- **A.3** Integrated Development Environments (IDEs) (S. 271)
- **1.2.1** Rekursion (S. 18)
- **8.1** Bäume im Allgemeinen (S. 119)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)

## Tipps

<details><summary>Tipp: Zwei Fehler</summary>

Ein Fehler steckt in einer Bedingung, einer in einer Zuweisung. Was passiert mit `anzahl`, wenn nach einer Blüte noch ein Zweig kommt?

</details>

## Tests

Erwartete Ausgabe: `4`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
