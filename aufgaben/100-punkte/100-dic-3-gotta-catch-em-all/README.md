# Gotta Catch 'em all!

**100 Punkte** · Dictionaries (Maps) · Python-Original: „Gotta Catch'em all!“

## Aufgabe

```cpp
std::map<std::string, std::string> pokemon = {
    {"feuer", "Glumanda"}, {"wasser", "Shiggy"}, {"pflanze", "Bisasam"}
};
```

1. Gib mit range-based for-Schleifen nacheinander (a) alle Schlüssel, (b) alle Werte, (c) alle Paare im Format `feuer, Glumanda` aus.
2. Gegeben `mehr_pokemon = {{"elektro", "Pikachu"}, {"geist", "Gengar"}, {"stein", "Kleinstein"}}`. Füge die Einträge mit einer Schleife zu `pokemon` hinzu. *(Bonus: `pokemon.merge(...)` oder `insert(begin, end)`)*
3. Baue daraus `std::map<std::string, std::vector<std::string>> alle_pokemon`, bei dem jeder Wert ein Array ist: `{"feuer": {"Glumanda"}, ...}`.
4. Erstelle eine eigene Map, in der ein Typ mehrere Pokémon hat, und füge sie in `alle_pokemon` ein (bestehende Arrays verlängern!).
5. Lies Typ und Pokémon per Eingabe ein und füge sie ein.

**Bonus:** Alle 18 Typen.

## Fachbegriffe

- **zusammenführen** · *merge*
- **verschachtelter Container** · *nested container*
- **strukturierte Bindung** · *structured binding*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.4** Range-Based For-Loops (S. 78)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)
- **5.2.5** Variablen, konstante Variablen, Referenzen und konstante Referenzen (S. 74)

## Tipps

<details><summary>Tipp: Praktisch: operator[] legt an</summary>

`alle_pokemon[typ].push_back(name);` funktioniert auch, wenn `typ` noch nicht existiert – dann wird automatisch ein leeres Array angelegt. Hier ist das Verhalten aus „Warm werden mit Maps“ also nützlich.

</details>

## Tests

Nach Eingabe `feuer Glurak` enthält `alle_pokemon["feuer"]` u. a. `Glumanda` und `Glurak`.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
