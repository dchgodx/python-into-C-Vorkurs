# Einladendes E-Campus

**100 Punkte** · Klassen · Python-Original: „Einladendes E-Campus“

## Aufgabe

**Aufgabe 1 – Klasse `Studi`**
- Attribute: `vorname_`, `nachname_` (`std::string`), `matrikelnummer_` (`int`).
- **Natürliche Ordnung:** zuerst nach Nachname, dann Vorname, dann Matrikelnummer. Implementiere dafür `operator<=>` und `operator==` (C++20, Skript 14.1.6.3).
- `operator<<` gibt Matrikelnummer, Vorname und Nachname aus.

**Aufgabe 2 – Klasse `Kurs`**
- Attribute: `name_`, `teilnehmende_` und `tutoren_` (beide `std::vector<Studi>`).
- `std::size_t size() const`: Anzahl der Teilnehmenden (Python: `__len__`).
- `bool contains(const Studi& s) const`: nimmt der Studi teil **oder** tutoriert er? (Python: `__contains__`)
- `operator==`: Kurse sind gleich, wenn ihr Name gleich ist. (`!=` erzeugt C++20 automatisch!)
- `operator<<`: Kursname und Tutoren.
- `add_student`, `add_tutor`, `get_students()` und `get_tutors()` (beide **sortiert** zurückgeben).

**Aufgabe 3:** Lege Studis und Kurse an (z. B. „C++ Vorkurs“) und teste alles.

## Fachbegriffe

- **Vergleichsoperator** · *comparison operator*
- **Drei-Wege-Vergleich** · *three-way comparison (operator<=>)*
- **natürliche Ordnung** · *natural ordering*
- **sortieren** · *sort*
- **Operatorüberladung** · *operator overloading*

## Im AlPro-Skript

- **14.1.6** Operatoren (S. 241)
- **14.1.6.1** Default-Operatoren (S. 243)
- **14.1.6.3** Der Three-Way-Vergleichsoperator <=> (S. 244)
- **14.1.6.2** Der Ausgabeoperator << (S. 243)
- **5.2.3** Dynamische Arrays und statische Arrays (S. 70)
- **14.1.12** const (S. 247)

## Tipps

<details><summary>Tipp: Lexikographischer Vergleich mit std::tie</summary>

```cpp
auto operator<=>(const Studi& other) const {
    return std::tie(nachname_, vorname_, matrikelnummer_)
       <=> std::tie(other.nachname_, other.vorname_, other.matrikelnummer_);
}
```
`std::tie` aus `<tuple>` vergleicht Element für Element.

</details>

<details><summary>Tipp: Default-Operator</summary>

Wenn die Attribute schon in der richtigen Reihenfolge deklariert sind, reicht sogar `auto operator<=>(const Studi&) const = default;` (Skript 14.1.6.1).

</details>

<details><summary>Tipp: Sortieren</summary>

`std::sort(kopie.begin(), kopie.end());` nutzt automatisch `operator<`, das aus `<=>` erzeugt wird.

</details>

## Tests

```cpp
Studi a("Ada", "Lovelace", 1815);
Studi b("Alan", "Turing", 1912);
Studi c("Grace", "Hopper", 1906);
assert(c < a && a < b);
Kurs k("C++ Vorkurs");
k.add_student(b); k.add_student(a); k.add_tutor(c);
assert(k.size() == 2);
assert(k.contains(c));
assert(k.get_students().front() == a);
assert(k != Kurs("Python Vorkurs"));
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
