# func func func

**100 Punkte** · Funktionen · Python-Original: „func func func“

## Aufgabe

Baue eine Funktion Schritt für Schritt aus:

1. **Grundfunktion:** `std::string welchen_typ_hat_mein_pokemon()` gibt `"Feuer"` zurück.
2. **Parameter:** Sie bekommt `const std::map<std::string, std::string>& pokemon` und gibt den Wert unter dem Schlüssel `"typ"` zurück. Beispiel: `{{"name", "Gengar"}, {"typ", "Geist"}}`.
3. **Prüfung:** Fehlt der Schlüssel `"typ"`, soll „nichts“ zurückgegeben werden. In C++ gibt es dafür `std::optional<std::string>` und `std::nullopt` (statt Pythons `None`).
4. **Mehrere Typen:** Ein Pokémon kann mehrere Typen haben. Stelle auf eine eigene Struktur um:
   ```cpp
   struct Pokemon {
       std::string name;
       std::vector<std::string> typen;
   };
   ```
   Ein **Standardargument** (*default argument*) `bool mehrere = false` entscheidet: bei `false` nur den ersten Typ, bei `true` alle Typen kommagetrennt (`"Geist, Gift"`).
5. **Zwei Rückgabewerte:** C++-Funktionen geben genau **einen** Wert zurück (Skript 5.4). Gib Name **und** Typ(en) zurück – über `std::pair<std::string, std::string>` oder eine eigene `struct`.
6. **Dokumentation:** Schreibe einen Doxygen-Kommentar (`/** ... */` mit `@param`, `@return`) über die Funktion.

## Fachbegriffe

- **Funktion** · *function*
- **Parameter** · *parameter*
- **Rückgabewert** · *return value*
- **optionaler Wert** · *optional value (std::optional)*
- **Standardargument** · *default argument*
- **Dokumentationskommentar** · *doc comment*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **14.1.13** Data Transfer Objets (S. 249)
- **5.5.1** Kommentare (S. 89)

## Tipps

<details><summary>Tipp: std::optional</summary>

```cpp
#include <optional>
std::optional<std::string> f(...) {
    if(...) {
        return std::nullopt;
    }
    return "Geist";
}
auto ergebnis = f(...);
if(ergebnis.has_value()) {
    std::cout << *ergebnis;
}
```

</details>

<details><summary>Tipp: Nachschlagen in std::map</summary>

`pokemon.contains("typ")` (C++20) oder `pokemon.find("typ") != pokemon.end()`. Achtung: `pokemon["typ"]` würde auf einer nicht-`const` Map einen leeren Eintrag **anlegen**!

</details>

<details><summary>Tipp: Strings verbinden</summary>

Python hat `", ".join(liste)`. In C++ baust du den String in einer Schleife zusammen und setzt das Komma nur **zwischen** die Elemente.

</details>

## Tests

```cpp
std::map<std::string, std::string> g = {{"name", "Gengar"}, {"typ", "Geist"}};
assert(typ_aus_map(g) == "Geist");
assert(!typ_aus_map({{"name", "???"}}).has_value());

Pokemon gengar{"Gengar", {"Geist", "Gift"}};
assert(name_und_typ(gengar).second == "Geist");
assert(name_und_typ(gengar, true).second == "Geist, Gift");
assert(name_und_typ(gengar, true).first == "Gengar");
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
