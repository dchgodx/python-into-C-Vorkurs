# Schlüssel durch Eingabe hinzufügen

**100 Punkte** · Dictionaries (Maps) · Python-Original: „Schlüssel durch input hinzufügen“

## Aufgabe

Starte mit einer leeren `std::map<std::string, std::string> meine_map;`

**Teil 1:** Lies nacheinander einen Schlüssel und einen Wert ein, speichere das Paar und gib die ganze Map aus.

**Teil 2:** Danach:
1. Ist der **Schlüssel** `cyber` enthalten → gib `CYBER` aus.
2. Ist der **Wert** `cyber` irgendwo enthalten → gib `cyber!` aus.
3. Sind Schlüssel **und** Wert `cyber` → gib `DOUBLE CYBER!` aus.

Entscheide selbst sinnvoll, wie die Ausgaben kombiniert werden, wenn mehrere Bedingungen zutreffen.

## Fachbegriffe

- **Benutzereingabe** · *user input*
- **Schlüssel-Wert-Paar** · *key-value pair*
- **enthalten sein** · *contain*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.3.4** Range-Based For-Loops (S. 78)

## Tipps

<details><summary>Tipp: Wert suchen</summary>

Für Schlüssel gibt es `contains`. Für **Werte** musst du alle Paare durchlaufen – Laufzeit Θ(n) statt O(log n)!

</details>

## Tests

Eingabe `cyber cyber` → `DOUBLE CYBER!`; Eingabe `cyber punk` → `CYBER`; Eingabe `hallo cyber` → `cyber!`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
