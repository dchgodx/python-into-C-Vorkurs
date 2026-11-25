# Ist doch logisch?

**100 Punkte** · Logik · Python-Original: „Ist doch logisch?“

## Aufgabe

Schreibe die Aussagen als C++-Bedingungen und gib jeweils `true`/`false` aus.

In Python war `lieblings_pokemon` ein dict mit gemischten Werten. In C++ nehmen wir eine `struct` (ein **Data Transfer Object**, Skript 14.1.13):

```cpp
struct Pokemon {
    std::string name;
    std::string typ;
    double angriff;
    int abwehr;
    std::string schrei;
    std::optional<int> leben;   // std::nullopt = ohnmächtig
};

std::vector<std::string> typen = {"feuer", "wasser", "pflanze"};
int anzahl = 3;
double angriff = 5.5;
Pokemon lieblings_pokemon{"Glumanda", typen[0], angriff, 3, "glumanda!", 200};
```

**Teil 1**
1. Der Name von `lieblings_pokemon` ist `"Shiggy"`.
2. `angriff` ist größer als 3.
3. `"boden"` ist in `typen` enthalten.
4. `lieblings_pokemon` ist ohnmächtig (`leben` hat keinen Wert).
5. Sein `typ` ist in `typen` enthalten.
6. `angriff` ist vom Typ `int` (zur **Kompilierzeit** prüfbar: `std::is_same_v<decltype(angriff), int>`).
7. `anzahl` entspricht der Länge von `typen`.
8. `typen` hat mehr als 8 Elemente.
9. `schrei` ist länger als 4 Zeichen.
10. `schrei` endet mit `"?"` (`ends_with`).

**Teil 2**
```cpp
Pokemon glumanda{"Glumanda", typen[0], 5.5, 3, "glumanda!", 200};
Pokemon shiggy{"Shiggy", typen[1], 3.5, 5, "shiggy!", 150};
```
a. Shiggy hat Typ Wasser **und** Glumanda Typ Feuer.
b. Shiggy hat mehr Angriff **oder** mehr Abwehr als Glumanda.
c. Glumandas Angriff ist ganzzahlig (`std::floor(x) == x`) **oder** `typen` hat mehr als 3 Elemente.
d. Beide Namen sind gleich lang **und** `typen` hat weniger Elemente als Shiggys Name Zeichen.
e. Beide Typen sind in `typen` enthalten.
f. Die Länge von Glumandas Namen ist durch 4 teilbar.
g. Shiggys Abwehr ist größer als sein Angriff, aber kleiner als sein Leben.
h. **Bonus:** Wer gewinnt?

**Bonus:** Mache aus `Pokemon` eine richtige Klasse mit privaten Attributen.

## Fachbegriffe

- **logischer Ausdruck** · *logical expression*
- **Und / Oder / Nicht** · *and / or / not*
- **Typprüfung zur Kompilierzeit** · *compile-time type check*
- **optional** · *optional*

## Im AlPro-Skript

- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.2.4** Expressions (S. 72)
- **14.1.13** Data Transfer Objets (S. 249)
- **5.2.1** Typen (S. 68)

## Tipps

<details><summary>Tipp: Enthalten in einem Array</summary>

`std::ranges::find(typen, "boden") != typen.end()` oder (C++23) `std::ranges::contains`.

</details>

## Tests

Teil 1: `false true false false true false true false true false`
Teil 2: `a true, b true, c false, d false, e true, f true, g true`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
