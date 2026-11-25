# Angriff der Flowcharts

**100 Punkte** · Flowcharts · Python-Original: „Angriff der Flowcharts“

## Aufgabe

![Ablaufdiagramm](flowchart.svg)

Der folgende C++-Code soll genau das tun, was das **Ablaufdiagramm** (*flowchart*) oben zeigt. Leider haben sich mehrere Fehler eingeschlichen: ein fehlender Vergleichswert, eine nicht deklarierte Variable, ein fehlendes Semikolon und ein leerer `else`-Zweig.

Korrigiere den Code, sodass er kompiliert und sich exakt wie das Diagramm verhält.

```cpp
#include <iostream>
#include <string>

int main() {
    int n;
    std::cout << "Gib einen Integer ein: ";
    std::cin >> n;

    if(n == 2) {
        std::cout << "Juhu" << std::endl;
    } else if(n < 2) {
        std::cout << "Yeah" << std::endl
    } else if(n > ??? || name == "Felix") {
        std::cout << "Jippi" << std::endl;
    } else {
    }
}
```

## Fachbegriffe

- **Ablaufdiagramm** · *flowchart*
- **Verzweigung** · *branch*
- **Bedingung** · *condition*
- **Syntaxfehler** · *syntax error*

## Im AlPro-Skript

- **1.1** Algorithmen Allgemein (S. 13)
- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.2.4** Expressions (S. 72)

## Tipps

<details><summary>Tipp: Variable deklarieren</summary>

In C++ muss jede **Variable** (*variable*) vor der Benutzung mit Typ deklariert werden: `std::string name;` und danach mit `std::cin >> name;` einlesen.

</details>

<details><summary>Tipp: Vergleichswert</summary>

Schau ins Diagramm: Mit welcher Zahl wird `n` in der dritten Raute verglichen?

</details>

## Tests

| Eingabe | Erwartete Ausgabe |
|---|---|
| `2 Anna` | `Juhu` |
| `-5 Anna` | `Yeah` |
| `11 Anna` | `Jippi` |
| `7 Felix` | `Jippi` |
| `7 Anna` | `Hmm...` |

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
