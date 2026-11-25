# Chat-Bot

**500 Punkte** · Bonus-Projekte · Python-Original: „Discord Bot!“

## Aufgabe

Statt eines Discord-Bots mit `discord.py` baust du den **Kern** eines Chat-Bots: einen **Befehlsparser** mit Plugins. Nachrichten kommen zeilenweise über die Konsole.

1. Definiere eine **Schnittstelle** (*interface*, Skript 14.3) als abstrakte Klasse:
```cpp
class Befehl {
public:
    virtual ~Befehl() = default;
    virtual std::string name() const = 0;
    virtual std::string hilfe() const = 0;
    virtual std::string ausfuehren(const std::vector<std::string>& argumente) = 0;
};
```
2. Implementiere mindestens: `!ping` → `pong`, `!wuerfel 2d6` (würfelt), `!umdrehen <text>`, `!hilfe` (listet alle Befehle mit Beschreibung).
3. Die Klasse `Bot` hält die Befehle in einer `std::map<std::string, std::unique_ptr<Befehl>>` und verteilt eingehende Nachrichten. Nachrichten ohne `!` ignoriert der Bot; unbekannte Befehle bekommen eine freundliche Antwort.

**Warum `std::unique_ptr`?** Eine Map kann nicht direkt verschiedene abgeleitete Typen speichern (Slicing). Über Zeiger auf die Basisklasse funktioniert **Polymorphie** (Skript 12.5.5) – und `unique_ptr` gibt den Speicher automatisch frei (Heap, Skript 4.3.3).

**Bonus:** Ein Befehl mit Zustand, z. B. `!zaehler` oder eine Umfrage `!umfrage Frage | A | B` + `!stimme A`.

## Fachbegriffe

- **Schnittstelle** · *interface*
- **abstrakte Klasse** · *abstract class*
- **rein virtuelle Methode** · *pure virtual method*
- **intelligenter Zeiger** · *smart pointer (std::unique_ptr)*
- **Befehlsmuster** · *command pattern*

## Im AlPro-Skript

- **14.3** Abstrakte Klassen und Interfaces (S. 254)
- **12.5.5** Vererbung und Polymorphie (S. 190)
- **12.7.1** Die SOLID-Entwurfsprinzipien (S. 205)
- **14.5** Funktionsobjekte (S. 256)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)

## Tipps

<details><summary>Tipp: Nachricht zerlegen</summary>

Erstes Wort (ohne `!`) = Befehlsname, Rest = Argumente (`std::istringstream` und `>>`).

</details>

<details><summary>Tipp: unique_ptr anlegen</summary>

`befehle_[b->name()] = std::move(b);` mit `std::unique_ptr<Befehl> b = std::make_unique<Ping>();`

</details>

## Tests

```
> !ping            -> pong
> !umdrehen Hallo  -> ollaH
> !gibtsnicht      -> Unbekannter Befehl. Probier !hilfe
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
