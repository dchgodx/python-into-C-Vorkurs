# paM (Map umdrehen)

**100 Punkte** · Dictionaries (Maps) · Python-Original: „yranoitciD“

## Aufgabe

```cpp
std::map<std::string, std::string> notenwerte = {
    {"sehr gut", "1"}, {"gut", "2"}, {"befriedigend", "3"},
    {"ausreichend", "4"}, {"mangelhaft", "5"}, {"ungenügend", "6"}
};
```
Das Programm soll umgekehrt arbeiten: Der Nutzer gibt eine Zahl ein, das Programm nennt die Note.

1. **Map umdrehen:** Lege eine neue Map an und füge jedes Paar vertauscht ein.
2. **Eingabe:** Lies eine Notenzahl ein, schlage sie nach, gib das Ergebnis aus.
3. **Bonus I:** Behandle ungültige Eingaben – einmal per `try`/`catch` mit `.at()` und einmal per vorheriger Prüfung mit `.contains()`. Welche Variante ist laut Skript 5.3.5 hier passender?
4. **Bonus II:** Gib zusätzlich die nächstbessere Note aus (bei `1` gibt es keine).

## Fachbegriffe

- **Umkehrabbildung** · *inverse map*
- **ungültige Eingabe** · *invalid input*
- **Ausnahme** · *exception*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **5.3.4** Range-Based For-Loops (S. 78)

## Tipps

<details><summary>Tipp: Paare vertauschen</summary>

`for(const auto& [note, zahl] : notenwerte) { umgedreht[zahl] = note; }`

</details>

<details><summary>Tipp: Exceptions oder Prüfung?</summary>

Das Skript empfiehlt Exceptions nur, wenn der Fehlerfall **selten** ist (Happy Path). Bei Nutzereingaben sind Tippfehler aber normal …

</details>

## Tests

Eingabe `2` → `gut (naechstbessere: sehr gut)`; Eingabe `9` → Fehlermeldung

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
