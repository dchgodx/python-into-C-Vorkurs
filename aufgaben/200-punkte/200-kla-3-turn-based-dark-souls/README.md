# Turn Based Dark Souls

**200 Punkte** · Klassen · Python-Original: „Turn Based Dark Souls“

## Aufgabe

Erweiterung von **DOOM** – ein Schritt näher an den Traum der Spieleentwicklung.

Basis: die Klasse `Player` aus DOOM. Damit abgeleitete Klassen Methoden **überschreiben** können, müssen diese in `Player` `virtual` sein (Skript 14.2, 12.5.5). Mache außerdem die Attribute `protected`, damit Unterklassen darauf zugreifen dürfen.

**1. Klasse `Skill`** mit `name`, `typ`, `power_scaling` (`double`), `mana_cost` (`int`, darf 0 sein). `typ` ist ein `enum class SkillTyp { ZAUBER, WUNDER, PHYSISCH }`.

**2. Klasse `AdvancedPlayer : public Player`**
- neue Attribute: `skill_set_` (`std::vector<Skill>`), `max_health_`, `mana_`, `max_mana_`
- `receive_damage` **überschreiben** (`override`): Leben bleibt immer zwischen 0 und `max_health_`
- `use_mana(int menge)`: verbraucht Mana; negative Menge füllt auf – Grenzen 0 bis `max_mana_`
- `level_up` überschreiben: Spieler wählt, ob `max_health`, `power` oder `max_mana` steigt; danach Leben und Mana voll
- `add_skill(const Skill&)`

**3. Klasse `AdvancedMonster : public AdvancedPlayer`**
- neues Attribut `art_` (`enum class MonsterArt { GEWOEHNLICH, BOSS }`)
- `const Skill& calculate_turn() const`: die KI wählt einen Skill aus `skill_set_` (zufällig oder klug) und beachtet die Mana-Kosten

**Bonus – Konsolenspiel:** Klassenwahl zu Beginn (Sorcerer, Knight, Cleric, Deprived – je anderes Start-Skillset), Kampf rundenweise mit Skillauswahl, besiegte Bosse belohnen mit neuen Skills.

## Fachbegriffe

- **Vererbung** · *inheritance*
- **Basisklasse** · *base class*
- **abgeleitete Klasse** · *derived class*
- **virtuelle Methode** · *virtual method*
- **überschreiben** · *override*
- **Polymorphie** · *polymorphism*

## Im AlPro-Skript

- **14.2** Vererbung (S. 249)
- **12.5.5** Vererbung und Polymorphie (S. 190)
- **14.3** Abstrakte Klassen und Interfaces (S. 254)
- **13.5.3** Enumerations (S. 236)
- **14.1.4** Konstruktoren (S. 239)

## Tipps

<details><summary>Tipp: virtual & override</summary>

```cpp
class Player {
public:
    virtual ~Player() = default;          // wichtig bei Vererbung!
    virtual void receive_damage(int d);
protected:
    int health_ = 3;
};

class AdvancedPlayer : public Player {
public:
    void receive_damage(int d) override;  // override prüft der Compiler
};
```

</details>

<details><summary>Tipp: Werte begrenzen</summary>

`std::clamp(wert, 0, max)` aus `<algorithm>`.

</details>

<details><summary>Tipp: Konstruktor der Basisklasse</summary>

Die Basisklasse wird in der Initialisierungsliste zuerst konstruiert: `AdvancedPlayer(std::string name) : Player(name), max_health_(10) {}` (Skript 14.1.4).

</details>

## Tests

```cpp
AdvancedPlayer p("Ritter", 10, 5);
p.receive_damage(20);  assert(p.health() == 0);
p.receive_damage(-50); assert(p.health() == 10);
p.use_mana(3);         assert(p.mana() == 2);
p.use_mana(-99);       assert(p.mana() == 5);
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
