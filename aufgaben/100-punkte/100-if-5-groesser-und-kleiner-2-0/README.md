# Größer und Kleiner 2.0

**100 Punkte** · If-Abfragen · Python-Original: „Größer und Kleiner 2.0“

## Aufgabe

Schreibe eine Funktion `bool mittellang(const std::string& s)`, die prüft, ob ein String **länger als 10, aber kürzer als 20** Zeichen ist.

**Zusatzfrage:** Wie lang ist `"Größe"` laut `.size()`? Warum nicht 5? *(Stichwort: UTF-8 – Umlaute belegen mehrere Bytes.)*

## Fachbegriffe

- **Zeichenkette** · *string*
- **Länge** · *length*
- **konstante Referenz** · *const reference*

## Im AlPro-Skript

- **5.3.2** Bedingter Kontrollfluss (S. 75)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)

## Tipps

<details><summary>Tipp: Länge eines Strings</summary>

`s.size()` oder `s.length()` – beide liefern die Anzahl der **Bytes** (*bytes*), nicht unbedingt die Anzahl sichtbarer Zeichen.

</details>

## Tests

```cpp
assert(!mittellang("0123456789"));           // 10 -> false
assert(mittellang("01234567890"));           // 11 -> true
assert(mittellang("0123456789012345678"));   // 19 -> true
assert(!mittellang("01234567890123456789")); // 20 -> false
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
