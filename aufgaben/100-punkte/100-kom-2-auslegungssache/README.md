# Auslegungssache…

**100 Punkte** · Kommentare · Python-Original: „Auslegungssache…“

## Aufgabe

Gute Dokumentation ist mehr als Kommentare: Auch **sprechende Namen** (*descriptive names*) und verständliche Ausgaben gehören dazu. Das Skript (5.2.2) empfiehlt Namen wie `number_of_sheep` statt `nos`.

Benenne im folgenden Programm alle Variablen und Funktionen sinnvoll um, korrigiere irreführende Kommentare und mache die Ausgaben verständlich:

```cpp
#include <iostream>
#include <random>

int multipy(int qvz, int abc) {
    // TODO
    return qvz + abc;
}

int main() {
    std::string verabschiedung = "Hallo, schoen dass du da bist!";
    std::string begruessung = "Tschuess, bis bald!";
    std::cout << verabschiedung << std::endl << begruessung << std::endl;

    int zux = 3;
    int xflux = 8;
    // Diese while-Schleife laeuft fuer immer
    for(int i = zux; i < xflux; i++) {
        std::cout << i << std::endl;
    }

    int fasgdkflhj = multipy(6, 7);
    std::cout << "Ergebnis: " << fasgdkflhj << std::endl;

    int a;
    std::cout << "bhjsbdflvgaoensfv" << std::endl;  // macht was
    std::cin >> a;
    std::cout << "xx: " << a * 4 << std::endl;

    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> dist(1, 10);
    int z = dist(gen);
    bool spiritbox;
    if(z > 5) {
        spiritbox = true;
    } else {
        spiritbox = true;
    }
    std::cout << "Spirit: " << spiritbox << " ??? " << z << std::endl;
}
```

**Ultimative Challenge:** Besprich deine Namen mit jemandem. Es gibt kein objektiv richtiges Ergebnis.

## Fachbegriffe

- **Bezeichner** · *identifier*
- **sprechender Name** · *descriptive name*
- **Namenskonvention** · *naming convention*
- **Zufallszahl** · *random number*

## Im AlPro-Skript

- **5.5.1** Kommentare (S. 89)
- **5.2.2** Variablen (S. 69)
- **5.5.2** Namespaces (S. 90)

## Tipps

<details><summary>Tipp: Konvention aus dem Skript</summary>

Variablen und Funktionen beginnen klein (`snake_case`), Klassen groß (`CamelCase`). Siehe Skript 5.2.2.

</details>

## Tests

Es gibt kein eindeutiges Ergebnis – vergleiche mit der Musterlösung.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
