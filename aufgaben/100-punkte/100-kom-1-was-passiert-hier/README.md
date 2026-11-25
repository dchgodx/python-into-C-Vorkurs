# Was passiert hier?

**100 Punkte** · Kommentare · Python-Original: „Was passiert hier?“

## Aufgabe

Fünf undokumentierte Funktionen. Finde heraus, was sie tun, und **kommentiere** sie sinnvoll – auf Englisch, wie im Original-Vorkurs gefordert.

C++-Konventionen: `//` für einzeilige Kommentare, `/* ... */` für Blockkommentare. Hinter Code mindestens zwei Leerzeichen vor `//`.

```cpp
int eine_funktion(int zahl) {
    int neue_zahl = zahl * zahl;
    return neue_zahl;
}

int eine_weitere_funktion(int zahl) {
    zahl += 1;
    int neue_zahl = zahl * 2;
    return neue_zahl;
}

int eine_weiterere_funktion(int zahl) {
    int i = 3;
    int neue_zahl = 1;
    while(i > 0) {
        neue_zahl = neue_zahl * zahl;
        i = i - 1;
    }
    return neue_zahl;
}

unsigned long long noch_eine_funktion(unsigned int natuerliche_zahl) {
    unsigned long long neue_zahl = 1;
    unsigned int i = natuerliche_zahl;
    while(i > 0) {
        neue_zahl = neue_zahl * i;
        i = i - 1;
    }
    return neue_zahl;
}

int noch_eine_weitere_funktion(int zahl) {
    int neue_zahl;
    if(zahl < 0) {
        neue_zahl = zahl * (-1);
    } else {
        neue_zahl = zahl;
    }
    return neue_zahl;
}
```

**Bonus:** Gib den Funktionen danach passende Namen. Welche Funktion aus der Standardbibliothek ersetzt die letzte?

## Fachbegriffe

- **Kommentar** · *comment*
- **einzeiliger Kommentar** · *line comment*
- **Blockkommentar** · *block comment*
- **Fakultät** · *factorial*
- **Betrag** · *absolute value*

## Im AlPro-Skript

- **5.5.1** Kommentare (S. 89)
- **5.4** Funktionen (S. 81)
- **1.2.1** Rekursion (S. 18)

## Tipps

<details><summary>Tipp: Ausprobieren</summary>

Rufe jede Funktion mit ein paar Werten auf (0, 1, 2, 3, -4) und schau dir die Ergebnisse an.

</details>

## Tests

Keine automatischen Tests – vergleiche deine Kommentare mit der Musterlösung.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
