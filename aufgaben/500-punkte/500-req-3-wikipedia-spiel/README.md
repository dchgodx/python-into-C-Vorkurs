# Wikipedia-Spiel

**500 Punkte** · Daten & APIs (offline) · Python-Original: „Wikipedia Game“

## Aufgabe

Ein Konsolenspiel: Man klickt sich über Links von Artikel zu Artikel, bis man einen Zielartikel erreicht. Statt der Wikipedia-API verwenden wir einen kleinen **Offline-Ausschnitt** des Link-Netzes – das ist ein **gerichteter Graph** (*directed graph*, Skript 7.1) als **Adjazenzliste** (*adjacency list*):

```cpp
const std::map<std::string, std::vector<std::string>> links = {
    {"Frühstücksfleisch", {"Konserve", "Monty Python", "Spam (E-Mail)"}},
    {"Konserve", {"Lebensmittel", "Napoleon Bonaparte"}},
    {"Monty Python", {"Python (Programmiersprache)", "Komik", "Großbritannien"}},
    {"Spam (E-Mail)", {"E-Mail", "Internet"}},
    {"Python (Programmiersprache)", {"Programmiersprache", "Guido van Rossum"}},
    {"Programmiersprache", {"C++", "Java", "Compiler"}},
    {"Compiler", {"C++", "Maschinensprache"}},
    {"Internet", {"Computer", "E-Mail"}},
    {"Computer", {"Programmiersprache", "Hardware"}},
    {"Napoleon Bonaparte", {"Frankreich"}},
    {"Großbritannien", {"London"}},
};
```

1. Start bei „Frühstücksfleisch“. Zeige alle Links des aktuellen Artikels mit Index.
2. Der Nutzer wählt per Index den nächsten Artikel.
3. Gewonnen, sobald **„C++“** erreicht ist. Gib die Anzahl der Klicks aus.
4. Sackgassen (Artikel ohne ausgehende Links) erkennen und eine Rückkehr ermöglichen.

**Bonus:** Berechne mit **Breitensuche** (*BFS*, Skript 7.4.1) die **minimale** Anzahl Klicks bis „C++“ und vergleiche sie am Ende mit der des Spielers. Bonus 2: Gib den kürzesten Weg aus.

## Fachbegriffe

- **gerichteter Graph** · *directed graph*
- **Knoten** · *vertex / node*
- **Kante** · *edge*
- **Adjazenzliste** · *adjacency list*
- **Breitensuche** · *breadth-first search (BFS)*
- **kürzester Weg** · *shortest path*

## Im AlPro-Skript

- **7.1** Gerichtete Graphen und gerichtete Kreise (S. 101)
- **7.4.1** Breitensuche (S. 114)
- **10.3.4** Queue (Warteschlange) (S. 160)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)

## Tipps

<details><summary>Tipp: Breitensuche</summary>

Eine `std::queue<std::string>` (Skript 10.3.4) mit dem Start, eine `std::map<std::string, int> abstand`. Solange die Queue nicht leer ist: vorderen Knoten nehmen, alle noch nicht besuchten Nachbarn mit `abstand + 1` einreihen.

</details>

<details><summary>Tipp: Sackgasse</summary>

`links.find(artikel) == links.end()` – der Artikel hat keine ausgehenden Kanten. Ein `std::vector<std::string> verlauf` als **Stapel** erlaubt „zurück“.

</details>

## Tests

Kürzester Weg: Frühstücksfleisch → Monty Python → Python (Programmiersprache) → Programmiersprache → C++ (**4 Klicks**).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
