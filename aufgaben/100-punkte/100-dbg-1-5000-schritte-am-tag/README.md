# 5000 Schritte am Tag

**100 Punkte** · Debugger · Python-Original: „5000 Schritte am Tag“

## Aufgabe

Kompiliere mit Debug-Informationen: `clang++ -std=c++20 -g -O0 -o schritte schritte.cpp` und nutze den Debugger deiner IDE (VS Code, CLion) oder `gdb`/`lldb` (Skript A.3).

**Aufgabe 1:** Setze einen **Haltepunkt** (*breakpoint*) auf `start()`. Gehe Schritt für Schritt durch, bis `du hast es geschafft!` ausgegeben wird. Keine weiteren Haltepunkte, kein „Run to Cursor“!

```cpp
#include <iostream>

void bonn();
void umweg();
void noch_ein_stueck();
void london();

void alle_wege_fuehren_nach_rom(int x) {
    if(x > 10) {
        london();
        std::cout << "Verdammt. Verlaufen." << std::endl;
        for(int i = 30; i > 0; i--) {
            std::cout << "Und zurueck. (Noch " << i << " km.)" << std::endl;
        }
    } else {
        std::cout << "Rom!" << std::endl;
        noch_ein_stueck();
    }
}

void start() {
    for(int i = 15; i > 0; i -= 2) {
        alle_wege_fuehren_nach_rom(i);
    }
}

void london() {
    for(int j = 0; j < 100; j++) {
        std::cout << "Immer geradeaus!" << std::endl;
    }
}

void bonn() {
    // Zwar nicht Rom, aber trotzdem das richtige Ziel
    std::cout << "du hast es geschafft!" << std::endl;
    std::cout << "upsi vorbei gelaufen" << std::endl;
}

void umweg() {
    std::cout << "Huch, wie sind wir denn hier gelandet?" << std::endl;
}

void noch_ein_stueck() {
    for(int i = 0; i < 10; i++) {
        std::cout << "Wie weit ist es noch?" << std::endl;
        std::cout << "Wir sind in " << 10 - i << " Minuten da." << std::endl;
    }
    umweg();
    bonn();
}

int main() {
    start();
}
```

**Aufgabe 2:** Was berechnet diese **rekursive** Funktion (Skript 1.2.1)? Nutze den Debugger und beobachte den **Aufrufstapel** (*call stack*).
```cpp
int func(int n) {
    if(n == 0) {
        return 0;
    }
    return n + func(n - 1);
}
```

**Aufgabe 3** (erst nach Aufgabe 2): Ersetze den Abbruch `if(n == 0) return 0;` durch `std::cout << n << std::endl;`. Was passiert? Erkläre es mit dem **Stackspeicher** aus Skript 4.3.2. Springe mit dem Debugger in den letzten Aufruf von `func(100)` (Original-Version).

**Bonus:** Springe mit „Step Into“ in eine Funktion der Standardbibliothek, z. B. in `std::uniform_int_distribution`.

## Fachbegriffe

- **Haltepunkt** · *breakpoint*
- **Einzelschritt** · *step over*
- **hineinspringen** · *step into*
- **herausspringen** · *step out*
- **Aufrufstapel** · *call stack*
- **Stapelüberlauf** · *stack overflow*

## Im AlPro-Skript

- **A.3** Integrated Development Environments (IDEs) (S. 271)
- **1.2.1** Rekursion (S. 18)
- **4.3.2** Der Stackspeicher (S. 60)
- **A.2** Der Compiler (S. 270)

## Tipps

<details><summary>Tipp: Debugger-Steuerung</summary>

| Aktion | VS Code | gdb |
|---|---|---|
| Fortsetzen bis nächster Haltepunkt | F5 | `continue` |
| Einzelschritt (*step over*) | F10 | `next` |
| Hineinspringen (*step into*) | F11 | `step` |
| Herausspringen (*step out*) | Shift+F11 | `finish` |
| Aufrufstapel anzeigen | Panel „Call Stack“ | `bt` |

</details>

<details><summary>Tipp: Kein Abbruch</summary>

Ohne Abbruchbedingung ruft sich `func` endlos auf. Jeder Aufruf legt einen neuen **Stack Frame** an, bis der Stack voll ist → *Segmentation fault* (Stapelüberlauf / *stack overflow*). Python bricht dagegen kontrolliert mit `RecursionError` ab.

</details>

## Tests

Aufgabe 2: `func(4) == 10`, `func(100) == 5050`.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
