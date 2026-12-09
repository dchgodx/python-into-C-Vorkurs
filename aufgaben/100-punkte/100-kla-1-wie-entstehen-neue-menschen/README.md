# Wie entstehen neue Menschen?

**100 Punkte** · Klassen · Python-Original: „Wie entstehen neue Menschen?“

## Aufgabe

Erster Kontakt mit **Klassen** (*classes*) in C++.

1. Erstelle eine Klasse `Mensch` mit den privaten **Attributen** `name_`, `geburtsdatum_` und `lieblingssprache_` (alle `std::string`). Ein **Konstruktor** mit **Initialisierungsliste** setzt sie.
2. Schreibe eine **Methode** `void vorstellen() const`, mit der sich ein Objekt formal vorstellt:
   `Guten Tag, ich heiße Ferris, bin am 15.05.2015 geboren und meine Lieblingssprache ist Rust.`
3. **Bonus:** Überlade den **Ausgabeoperator** `operator<<`, damit `std::cout << chell;` die wichtigsten Daten übersichtlich ausgibt:
```
Name: Chell
Geburtsdatum: unbekannt
Lieblingssprache: C++
```
(Python: `__str__`, C++: `operator<<`, siehe Skript 14.1.6.2.)

## Fachbegriffe

- **Klasse** · *class*
- **Objekt / Instanz** · *object / instance*
- **Attribut** · *attribute / member variable*
- **Methode** · *method / member function*
- **Konstruktor** · *constructor*
- **Initialisierungsliste** · *member initializer list*
- **Ausgabeoperator** · *output operator (operator<<)*

## Im AlPro-Skript

- **12.5.2** Objekte und Klassen (S. 186)
- **14.1.1** Klassen deklarieren und definieren (S. 238)
- **14.1.2** Attribute (S. 238)
- **14.1.3** Methoden (S. 239)
- **14.1.4** Konstruktoren (S. 239)
- **14.1.6.2** Der Ausgabeoperator << (S. 243)

## Tipps

<details><summary>Tipp: Klassengerüst nach Skript</summary>

```cpp
class Mensch {
public:
    Mensch(std::string name, std::string geburtsdatum, std::string lieblingssprache)
        : name_(name), geburtsdatum_(geburtsdatum), lieblingssprache_(lieblingssprache) {}

    void vorstellen() const;

private:
    std::string name_;
    std::string geburtsdatum_;
    std::string lieblingssprache_;
};
```
Attribute sind laut Skript (14.1.2) stets `private`.

</details>

<details><summary>Tipp: operator<< und private Attribute</summary>

Der Operator ist eine freie Funktion und darf nicht auf `private` zugreifen – außer er ist als `friend` deklariert (Skript 14.1.9), oder du bietest öffentliche Getter an.
```cpp
friend std::ostream& operator<<(std::ostream& out, const Mensch& m);
```

</details>

<details><summary>Tipp: Warum const?</summary>

`void vorstellen() const` verspricht, das Objekt nicht zu verändern (Skript 14.1.12). So kann die Methode auch auf `const Mensch&` aufgerufen werden.

</details>

## Tests

```
Guten Tag, ich heiße Ferris, bin am 15.05.2015 geboren und meine Lieblingssprache ist Rust.
Name: Chell
Geburtsdatum: unbekannt
Lieblingssprache: C++
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
