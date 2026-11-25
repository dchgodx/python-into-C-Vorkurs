# DOOM

**100 Punkte** · Klassen · Python-Original: „DOOM“

## Aufgabe

Einstieg in die Spieleentwicklung mit Klassen.

**Teil 1 – Klasse `Player`**
- Attribute: `name_` (`std::string`), `level_`, `health_`, `power_` (`int`). Startwerte: Level 1, Health 3, Power 1.
- `void receive_damage(int damage)`: verringert `health_`; negativer Schaden heilt.
- `void level_up()`: Level +1 – was sonst passiert, entscheidest du.
- Getter wie `int health() const` und `bool is_alive() const`.

**Teil 2 – Klasse `Monster`**
- Attribute: `name_`, `health_`, `power_` (Startwerte frei wählbar).
- `receive_damage` wie beim Spieler.
- `void rage(bool an)`: bei `true` verdoppelt sich `power_`, bei `false` zurück auf den Ursprungswert. Dafür brauchst du ein zusätzliches Attribut `base_power_`.

**Bonus (anspruchsvoll) – Konsolenspiel:** Ein Spieler trifft ein Monster und kann kämpfen (`k`) oder abhauen (`a`). Gekämpft wird in einer Schleife, bis einer besiegt ist. Schaden: Power + Zufallsanteil (Monster 0–3, Spieler 0–2). Hat das Monster nur noch 1 Health, gerät es in Rage. Sieg → Level-Up, Niederlage → Meldung.

## Fachbegriffe

- **Kapselung** · *encapsulation*
- **Zustand** · *state*
- **Zufallszahlengenerator** · *random number generator*
- **Spielschleife** · *game loop*

## Im AlPro-Skript

- **14.1.2** Attribute (S. 238)
- **14.1.3** Methoden (S. 239)
- **14.1.4** Konstruktoren (S. 239)
- **12.5.1** Kapselung (S. 185)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)

## Tipps

<details><summary>Tipp: Zufallszahlen in C++</summary>

Statt `random.randint(0, 3)`:
```cpp
#include <random>
std::mt19937 gen(std::random_device{}());
std::uniform_int_distribution<int> null_bis_drei(0, 3);
int zufall = null_bis_drei(gen);
```

</details>

<details><summary>Tipp: Kapselung</summary>

Andere Klassen dürfen `health_` nicht direkt ändern – nur über `receive_damage`. Das ist **Kapselung** (*encapsulation*, Skript 12.5.1).

</details>

## Tests

```cpp
Player p("Doomguy");
p.receive_damage(2);   assert(p.health() == 1);
p.receive_damage(-3);  assert(p.health() == 4);
Monster m("Imp", 5, 2);
m.rage(true);          assert(m.power() == 4);
m.rage(false);         assert(m.power() == 2);
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
