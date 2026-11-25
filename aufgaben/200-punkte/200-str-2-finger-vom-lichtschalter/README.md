# Finger vom Lichtschalter

**200 Punkte** · Strings · Python-Original: „Finger vom Lichtschalter“

## Aufgabe

**Teil 1:** `std::string morse_verschluesseln(const std::string& wort)` wandelt ein Wort in Morsecode um. Buchstaben werden durch Leerzeichen getrennt.
`morse_verschluesseln("CYBER")` → `"-.-. -.-- -... . .-."`

**Teil 2:** `std::string morse_entschluesseln(const std::string& code)` macht es rückgängig.

Gegeben:
```cpp
const std::map<char, std::string> morse_alphabet = {
    {'A', ".-"}, {'B', "-..."}, {'C', "-.-."}, {'D', "-.."}, {'E', "."},
    {'F', "..-."}, {'G', "--."}, {'H', "...."}, {'I', ".."}, {'J', ".---"},
    {'K', "-.-"}, {'L', ".-.."}, {'M', "--"}, {'N', "-."}, {'O', "---"},
    {'P', ".--."}, {'Q', "--.-"}, {'R', ".-."}, {'S', "..."}, {'T', "-"},
    {'U', "..-"}, {'V', "...-"}, {'W', ".--"}, {'X', "-..-"}, {'Y', "-.--"},
    {'Z', "--.."}, {'1', ".----"}, {'2', "..---"}, {'3', "...--"}, {'4', "....-"},
    {'5', "....."}, {'6', "-...."}, {'7', "--..."}, {'8', "---.."}, {'9', "----."},
    {'0', "-----"}, {',', "--..--"}, {'.', ".-.-.-"}, {'?', "..--.."},
    {'/', "-..-."}, {'-', "-....-"}, {'(', "-.--."}, {')', "-.--.-"}
};
```

**Bonus:** Wandle Kleinbuchstaben automatisch in Großbuchstaben um; unbekannte Zeichen werfen `std::invalid_argument`. Wie trennst du **Wörter** (Tipp: ` / `)?

## Fachbegriffe

- **Morsecode** · *Morse code*
- **Umkehrabbildung** · *inverse map*
- **Trennzeichen** · *delimiter*
- **Zeichenstrom** · *string stream*

## Im AlPro-Skript

- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **10.3.9** Hashende (Multi-)Abbildung (S. 163)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)

## Tipps

<details><summary>Tipp: Rückwärts nachschlagen</summary>

Baue einmal eine Umkehr-Map `std::map<std::string, char>` – sonst musst du für jeden Code alle Einträge durchsuchen.

</details>

## Tests

```cpp
assert(morse_verschluesseln("CYBER") == "-.-. -.-- -... . .-.");
assert(morse_entschluesseln("-.-. -.-- -... . .-.") == "CYBER");
assert(morse_verschluesseln("sos") == "... --- ...");
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
