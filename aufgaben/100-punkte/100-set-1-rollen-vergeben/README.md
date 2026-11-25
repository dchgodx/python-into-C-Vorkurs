# Rollen vergeben

**100 Punkte** · Sets · Python-Original: „Rollen vergeben“

## Aufgabe

Ein Chat-Bot verteilt Rollen und soll möglichst wenige unnötige Hinzufügen-/Entfernen-Operationen machen. Gib am Ende jeder Teilaufgabe die Ergebnis-Mengen aus. Ab Aufgabe 3 möglichst **ohne eigene Schleifen** (nur zum Ausgeben).

```cpp
std::vector<std::string> available_roles_list = {
    "everyone", "Mitglied", "Ersti", "gaming", "memes", "LuDS", "TI", "ItSi", "SusProg"
};
```

1. Wandle die Liste in ein `std::set<std::string> available_roles` um.
2. Gib alle Elemente mit einer Schleife aus. Fällt dir etwas auf? Probiere dasselbe mit `std::unordered_set`.
3. Füge `"AlPro"` hinzu.
4. `vorhanden = {"everyone", "Mitglied", "AlPro", "LuDS"}`, `gewaehlt = {"everyone", "Mitglied", "AlPro", "LuDS", "TI"}`. Welche Rollen müssen neu vergeben werden?
5. `vorhanden = {"everyone", "Mitglied", "Ersti", "AlPro"}`, `gewaehlt` wie oben. Was muss hinzugefügt, was entzogen werden?
6. `SusProg` existiert nicht – entferne es aus `available_roles_list` (dem Array!).
7. Der Bot hat die Auswahl verloren; das Mitglied hat **alle** Rollen gewählt und besitzt `{"everyone", "Mitglied", "Ersti"}`. Was muss noch vergeben werden?
8. Existiert die Rolle `"Oatly"`?

## Fachbegriffe

- **Menge** · *set*
- **Vereinigung** · *union*
- **Schnittmenge** · *intersection*
- **Differenz** · *difference*
- **geordnet vs. hashend** · *ordered vs. hashed*

## Im AlPro-Skript

- **10.3.6** Geordnete (Multi-)Menge (S. 161)
- **10.3.8** Hashende (Multi-)Menge (S. 162)
- **11.3** Datenstrukturen in C++ (S. 174)
- **10.4** Hashfunktionen (S. 163)

## Tipps

<details><summary>Tipp: Mengenoperationen</summary>

```cpp
std::set<std::string> ergebnis;
std::set_difference(a.begin(), a.end(), b.begin(), b.end(),
                    std::inserter(ergebnis, ergebnis.begin()));
```
Analog `std::set_union`, `std::set_intersection`. Voraussetzung: sortierte Bereiche – bei `std::set` automatisch erfüllt.

</details>

<details><summary>Tipp: Aus einem Array entfernen</summary>

`std::erase(available_roles_list, "SusProg");` (C++20)

</details>

## Tests

```
4) TI
5) hinzu: LuDS TI | entziehen: Ersti
8) Oatly existiert: false
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
