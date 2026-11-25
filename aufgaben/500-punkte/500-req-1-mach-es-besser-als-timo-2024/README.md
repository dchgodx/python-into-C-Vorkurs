# Mach es besser als Timo (2024)

**500 Punkte** · Daten & APIs (offline) · Python-Original: „Mach es besser als Timo (2024)“

## Aufgabe

Timo hat ein Programm geschrieben, das Katzenrassen aus einer API lädt (hier: offline als CSV-Text), nach Lebenserwartung filtert und pro Rasse einen Ordner mit Bildern anlegt. Es funktioniert – irgendwie. Überarbeite es:

1. Ergänze fehlenden Code (`parse_age` ist unvollständig, Bilder werden nicht gespeichert).
2. Mache alle Typen sichtbar und setze `const`/Referenzen korrekt.
3. Verwende **sinnvolle Namen** für Variablen, Klassen und Funktionen.
4. Verbessere die Struktur: Klassen und Teilfunktionen mit je **einer** Aufgabe (*Single Responsibility*, Skript 12.7.1).

```cpp
#include <iostream>
#include <string>
#include <vector>

// "API-Antwort" (offline): id;name;life_span
const std::string api = R"(abys;Abyssinian;14 - 15
beng;Bengal;12 - 15
bure;Burmese;15 - 16
sphy;Sphynx;12 - 14
siam;Siamese;12 - 15
ragd;Ragdoll;12 - 17
munc;Munchkin;10 - 15)";

class Kadse {
public:
    std::string b;
    int a;
    std::string e;
    Kadse(std::string x, std::string y, std::string z) {
        b = y; e = x; a = parse_age(z);
    }
    int parse_age(std::string s) {
        // liest die erste Zahl ... TODO
    }
};

std::vector<Kadse> get_all_the_breedz() {
    std::vector<Kadse> k;
    std::string zeile = "";
    for(int i = 0; i < api.size(); i++) {
        if(api[i] == '\n') {
            auto p1 = zeile.find(';'); auto p2 = zeile.find(';', p1 + 1);
            k.push_back(Kadse(zeile.substr(0, p1), zeile.substr(p1 + 1, p2 - p1 - 1), zeile.substr(p2 + 1)));
            zeile = "";
        } else { zeile += api[i]; }
    }
    return k;
}

std::vector<Kadse> filter_all_my_cats(std::vector<Kadse> k, int m) {
    std::vector<Kadse> r;
    for(int i = 0; i < k.size(); i++) if(k[i].a >= m) r.push_back(k[i]);
    return r;
}

int main() {
    auto k = filter_all_my_cats(get_all_the_breedz(), 15);
    for(auto x : k) std::cout << x.b << " " << x.a << std::endl;
    // TODO: pro Rasse Ordner <id>/ anlegen und darin "bild_1.txt" ... "bild_3.txt" speichern
}
```

**Hinweise:** Der Code hat außerdem einen **Bug**: Eine Rasse geht beim Parsen verloren. Welche und warum? Für Ordner nutze `std::filesystem::create_directories` (`<filesystem>`) – das wirft keinen Fehler, wenn der Ordner schon existiert.

## Fachbegriffe

- **Refaktorisierung** · *refactoring*
- **Parser** · *parser*
- **Dateisystem** · *filesystem (std::filesystem)*
- **Verzeichnis** · *directory*
- **Single-Responsibility-Prinzip** · *single responsibility principle*

## Im AlPro-Skript

- **12.5.2** Objekte und Klassen (S. 186)
- **14.1.1** Klassen deklarieren und definieren (S. 238)
- **12.7.1** Die SOLID-Entwurfsprinzipien (S. 205)
- **5.2.2** Variablen (S. 69)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)

## Tipps

<details><summary>Tipp: Erste Zahl parsen</summary>

`std::stoi("14 - 15")` liest automatisch die führende Zahl `14` und hört beim ersten Nicht-Ziffer-Zeichen auf.

</details>

<details><summary>Tipp: Zeilen lesen</summary>

`std::istringstream stream(api); std::string zeile; while(std::getline(stream, zeile)) { ... }` – dann geht auch die letzte Zeile ohne `\n` nicht verloren.

</details>

<details><summary>Tipp: Struktur-Vorschlag</summary>

`struct Katzenrasse { std::string id; std::string name; int lebenserwartung_min; };`, `Katzenrasse parse_zeile(const std::string&)`, `std::vector<Katzenrasse> lade_rassen(const std::string&)`, `filtere_nach_alter(...)`, `speichere_bilder(...)`.

</details>

## Tests

Mit Mindestalter 15 bleiben: `Burmese 15`. Mit Mindestalter 14: `Abyssinian`, `Burmese`. Nach dem Lauf existieren die Ordner `abys/` bzw. `bure/` mit je 3 Dateien – auch beim zweiten Start ohne Fehler.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
