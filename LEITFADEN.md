# C++-Leitfaden zum AlPro-Skript

Kompakter Spickzettel für die Aufgaben dieses Kurses. Jeder Abschnitt verweist auf das Skript *Algorithmen und Programmierung* (F. J. Boes, Uni Bonn, Version WS 2025). Fachbegriffe stehen immer **deutsch** (*englisch*).

## Kompilieren und Ausführen

Skript: 5.1 Erste Schritte (S. 68), A.1 Die Kommandozeile (S. 267), A.2 Der Compiler (S. 270)

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, World!" << std::endl;
}
```

```
clang++ -std=c++20 -Wall -Wextra -g -o programm programm.cpp
./programm
```

| Flag | Bedeutung |
|---|---|
| `-std=c++20` | Sprachstandard (*language standard*) C++20 |
| `-Wall -Wextra` | viele **Warnungen** (*warnings*) einschalten – immer benutzen! |
| `-g -O0` | **Debug-Informationen** (*debug info*), keine Optimierung – für den Debugger |
| `-O2` | **Optimierung** (*optimization*) – für Laufzeitmessungen |
| `-fsanitize=address` | **AddressSanitizer** findet Speicherfehler (*memory errors*) |

Ohne eigenen Rechner: **Compiler Explorer** (godbolt.org) – das Skript verlinkt fast jedes Listing dorthin. Auch am Handy nutzbar.

## Typen und Variablen

Skript: 5.2.1 Typen (S. 68), 5.2.2 Variablen (S. 69), 5.6 Typumwandlung (S. 92)

| Kategorie | Typen | Beispiel |
|---|---|---|
| **Ganzzahl** (*integer*) | `int`, `long long`, `unsigned`, `std::size_t` | `int anzahl = 4;` |
| **Gleitkommazahl** (*floating point*) | `double`, `float` | `double pi = 3.14;` |
| **Wahrheitswert** (*boolean*) | `bool` | `bool fertig = false;` |
| **Zeichen** (*character*) | `char` | `char c = 'A';` |
| **Zeichenkette** (*string*) | `std::string` | `std::string s = "Hallo";` |

- Eine **Variable** (*variable*) hat Name, Speicherstelle, Typ und Wert. Der Typ ist fest (**statische Typisierung**, *static typing*).
- Namen: `snake_case` für Variablen und Funktionen, `CamelCase` für Klassen (Skript 5.2.2).
- **Explizite Typumwandlung** (*explicit cast*): `static_cast<int>(3.7)` → `3` (abgeschnitten, nicht gerundet).
- **Achtung:** `7 / 2` ist `3` (Ganzzahldivision). `7.0 / 2` ist `3.5`.

## Arrays und Container

Skript: 5.2.3 Dynamische und statische Arrays (S. 70), 10.3 Speziellere Container (S. 158), 11.3 Datenstrukturen in C++ (S. 174)

```cpp
std::vector<int> zahlen = {1, 2, 3};   // dynamisches Array (dynamic array)
zahlen.push_back(4);                    // anhängen (append)
zahlen.size();                          // Anzahl
zahlen[0];                              // Zugriff ohne Prüfung
zahlen.at(0);                           // Zugriff mit Prüfung -> std::out_of_range
std::array<int, 3> fest = {1, 2, 3};    // statisches Array (static array)
```

Im Skript heißt `std::vector` **dynamisches Array** – nicht „Vektor“.

| Abstrakter Datentyp (Skript) | C++ | Python-Pendant |
|---|---|---|
| Array | `std::vector` | `list` |
| Stack | `std::stack` | `list` mit `append`/`pop` |
| Queue | `std::queue` | `collections.deque` |
| Geordnete Menge | `std::set` | – (sortiert) |
| Hashende Menge | `std::unordered_set` | `set` |
| Geordnete Abbildung | `std::map` | – (sortiert) |
| Hashende Abbildung | `std::unordered_map` | `dict` |
| Priority Queue | `std::priority_queue` | `heapq` |

## Referenzen und const

Skript: 5.2.5 Variablen, konstante Variablen, Referenzen (S. 74), 5.4.2 Call by Value/Reference (S. 83), 14.1.12 const (S. 247)

```cpp
int a = 5;
int& ref = a;          // Referenz (reference): zweiter Name für a
const int& cref = a;   // konstante Referenz (const reference): nur lesen
ref = 7;               // a ist jetzt 7
```

| Parameter | Bedeutung | Wann? |
|---|---|---|
| `int x` | **Call by Value** – Kopie | kleine Typen (`int`, `double`, `char`) |
| `const std::string& s` | **Call by Const-Reference** – keine Kopie, nur lesen | große Objekte, die nicht verändert werden |
| `std::vector<int>& v` | **Call by Reference** – Original wird verändert | „Ausgabeparameter“, in-place-Algorithmen |

## Kontrollfluss

Skript: 5.3.2 Bedingter Kontrollfluss (S. 75), 5.3.3 While- und For-Schleifen (S. 76), 5.3.4 Range-Based For-Loops (S. 78)

```cpp
if(x > 0) {               // immer geschweifte Klammern (Skript-Konvention)
    ...
} else if(x == 0) {
    ...
} else {
    ...
}

while(bedingung) { ... }
do { ... } while(bedingung);
for(int i = 0; i < n; i++) { ... }

for(const auto& element : container) { ... }   // lesen (Faustregel!)
for(auto& element : container) { ... }         // verändern
```

Logische Operatoren: `&&` (*and*), `||` (*or*), `!` (*not*) – die Wörter `and`, `or`, `not` gehen in C++ auch.

**Python-Falle:** `5 <= x <= 10` kompiliert, ist aber immer wahr! Richtig: `x >= 5 && x <= 10`.

## Exceptions

Skript: 5.3.5 Ausnahmebehandlung mit Exceptions (S. 78), 14.2 Vererbung (S. 249)

```cpp
#include <stdexcept>

double wurzel(int zahl) {
    if(zahl < 0) {
        throw std::domain_error("negativ!");   // werfen (throw)
    }
    return std::sqrt(zahl);
}

try {
    wurzel(-1);
} catch(const std::domain_error& e) {          // abfangen (catch)
    std::cout << e.what() << std::endl;
}
```

- Exceptions nur für **seltene** Fehlerfälle (*Happy Path* bleibt ohne Overhead).
- Eigene Exceptions erben von `std::exception` (oder `std::runtime_error` …).
- **Kein `finally`** – stattdessen **RAII**: Ein Destruktor räumt garantiert auf (Skript 14.1.5).
- **Undefiniertes Verhalten** (*undefined behavior*) statt Exception: Ganzzahl-Division durch 0, `v[i]` außerhalb der Grenzen.

## Funktionen

Skript: 5.4 Funktionen (S. 81), 5.4.3 Funktionsdeklarationen (S. 86), 5.4.4 Überladen (S. 87)

```cpp
int addiere(int links, int rechts) {     // Signatur: int addiere(int, int)
    return links + rechts;
}

int addiere(int a, int b, int c);        // Deklaration (declaration), Definition woanders
double addiere(double a, double b);      // Überladung (overloading)
void gruesse(std::string name = "Welt"); // Standardargument (default argument)
```

- Genau **ein** Rückgabewert. Mehrere Werte: `std::pair`, `std::tuple` oder eigene `struct`, beim Aufrufer per **strukturierter Bindung** (*structured binding*): `auto [a, b] = f();`
- „Kein Ergebnis“: `std::optional<T>` mit `std::nullopt` (statt Pythons `None`).

## Kommentare, Namespaces, Header

Skript: 5.5.1 Kommentare (S. 89), 5.5.2 Namespaces (S. 90), 5.7 Headerdateien (S. 94), A.4 Projektstruktur (S. 272)

```cpp
// einzeiliger Kommentar (line comment)
/* Blockkommentar (block comment) */

namespace mein_projekt {        // Namensraum (namespace)
    int funktion();
}
mein_projekt::funktion();
```

Projektstruktur nach Skript: `include/<projekt>/klasse.hpp` (Deklarationen, mit `#pragma once`) und `src/klasse.cpp` (Definitionen).

## Klassen

Skript: 12.5 Fundamentale Bausteine (S. 185), 14.1 Klassen (S. 237–249)

```cpp
class Counter {
public:                                    // Sichtbarkeit (visibility)
    Counter() : number_(0) {}              // Konstruktor mit Initialisierungsliste
    explicit Counter(int start) : number_(start) {}

    void increment() { ++number_; }        // Methode (member function)
    int value() const { return number_; }  // const-Methode: ändert nichts

    friend std::ostream& operator<<(std::ostream& out, const Counter& c) {
        return out << "Counter(" << c.number_ << ")";
    }
    auto operator<=>(const Counter&) const = default;   // alle Vergleiche (C++20)

private:
    int number_;                           // Attribut (attribute), Konvention: name_
};
```

| Python | C++ |
|---|---|
| `__init__` | Konstruktor (*constructor*) |
| `self` | `this` (Zeiger, meist weggelassen) |
| `__str__` | `operator<<` (Skript 14.1.6.2) |
| `__eq__`, `__lt__` … | `operator==`, `operator<=>` (Skript 14.1.6.3) |
| `__len__` | `size()`-Methode |
| `__contains__` | `contains()`-Methode |
| `__matmul__` (`@`) | `operator*` |
| `Enum` | `enum class` |
| `@dataclass` | `struct` (Data Transfer Object, Skript 14.1.13) |

## Vererbung und Polymorphie

Skript: 12.5.5 Vererbung und Polymorphie (S. 190), 14.2 Vererbung (S. 249), 14.3 Abstrakte Klassen und Interfaces (S. 254)

```cpp
class Tier {                                   // Basisklasse (base class)
public:
    virtual ~Tier() = default;                 // virtueller Destruktor!
    virtual std::string laut() const = 0;      // rein virtuell (pure virtual) -> abstrakt
};

class Katze : public Tier {                    // abgeleitete Klasse (derived class)
public:
    std::string laut() const override { return "Miau"; }   // überschreiben (override)
};

std::unique_ptr<Tier> t = std::make_unique<Katze>();
t->laut();                                     // dynamische Bindung -> "Miau"
```

## Lambdas und Funktionsobjekte

Skript: 14.5 Funktionsobjekte (S. 256), 14.5.1 Lambda-Funktionen (S. 257)

```cpp
auto quadrat = [](int x) { return x * x; };
int faktor = 3;
auto mal = [faktor](int x) { return x * faktor; };   // Einfangen (capture)

std::sort(v.begin(), v.end(), [](int a, int b) { return a > b; });
std::function<double(double, double)> op = std::plus<>();
```

## Templates

Skript: 12.6 Generische Programmierung (S. 197), 14.6 Templates (S. 264)

```cpp
template <typename T>
T groesstes(const std::vector<T>& v) { ... }    // Funktionstemplate

template <typename T>
class RingBuffer { ... };                        // Klassentemplate

template <std::totally_ordered T>                // Concept (C++20) als Einschränkung
T maximum(T a, T b) { return a < b ? b : a; }
```

## Python → C++ auf einen Blick

| Python | C++ |
|---|---|
| `print(x)` | `std::cout << x << std::endl;` |
| `input()` | `std::getline(std::cin, zeile);` oder `std::cin >> x;` |
| `len(x)` | `x.size()` |
| `range(a, b, s)` | `for(int i = a; i < b; i += s)` |
| `for x in liste:` | `for(const auto& x : liste)` |
| `for k, v in d.items():` | `for(const auto& [k, v] : m)` |
| `x in d` | `m.contains(x)` (C++20) |
| `d.get(k, default)` | `auto it = m.find(k); it != m.end() ? it->second : default` |
| `liste[1:3]` | `std::span(v).subspan(1, 2)` oder Iteratoren |
| `s.split()` | `std::istringstream` + `>>` |
| `s.upper()` | Schleife mit `std::toupper` |
| `f"{x:.2f}"` | `std::format("{:.2f}", x)` (C++20) |
| `int("42")` | `std::stoi("42")` |
| `str(42)` | `std::to_string(42)` |
| `random.randint(a, b)` | `std::uniform_int_distribution<int>(a, b)(gen)` |
| `None` | `std::nullopt` / `nullptr` |
| List-Comprehension | Schleife, `<algorithm>`, `std::views` (C++20) |
| `Counter` | `std::map<T, int>` mit `m[x]++` |
| `try/except/finally` | `try/catch` + RAII |
| Type Hints | Pflicht! Typen stehen immer da (`auto` leitet ab) |

## Debugger

Skript: A.3 Integrated Development Environments (S. 271)

| Aktion | VS Code / CLion | gdb |
|---|---|---|
| **Haltepunkt** (*breakpoint*) | Klick links neben die Zeile | `break datei.cpp:12` |
| **Bedingter Haltepunkt** (*conditional breakpoint*) | Rechtsklick → Bedingung | `break 12 if x == 0` |
| Fortsetzen (*continue*) | F5 | `continue` |
| **Einzelschritt** (*step over*) | F10 | `next` |
| **Hineinspringen** (*step into*) | F11 | `step` |
| **Herausspringen** (*step out*) | Shift+F11 | `finish` |
| **Aufrufstapel** (*call stack*) | Panel „Call Stack“ | `bt` |
| Variable ansehen | Panel „Variables“ | `print x` |

Immer mit `-g -O0` kompilieren, sonst sieht der Debugger nichts Sinnvolles.
