# QR-Code (Pixelkunst)

**200 Punkte** · Module & Bibliotheken · Python-Original: „QR-Code“

## Aufgabe

Im Python-Vorkurs wurde ein QR-Code über eine Web-API geholt und als PNG gespeichert, und `argparse` las die Parameter. Offline lernen wir die gleichen zwei Dinge: **Dateien schreiben** und **Kommandozeilenparameter** (Skript A.1.1).

Gegeben ist ein QR-artiges Muster als Text (`#` = schwarz, `.` = weiß):
```cpp
const std::vector<std::string> muster = {
    "#######..#.#.#######",
    "#.....#.##...#.....#",
    "#.###.#..#.#.#.###.#",
    "#.###.#.#.##.#.###.#",
    "#.###.#..##..#.###.#",
    "#.....#.#..#.#.....#",
    "#######.#.#.#.######",
    "........##.#........",
    "#.#.###..#.##.#.#.#.",
    ".##..#.##.#..##.#.##",
    "##.#.#..#.##.#..##.#",
    "........#.#.##.#.#..",
    "#######..##.#.#.##.#",
    "#.....#.#.#..##.#..#",
    "#.###.#..#.#.#.##.#.",
    "#.###.#.##.#.##.#..#",
    "#.###.#.#..##.#.#.##",
    "#.....#..#.#.#..#..#",
    "#######.#.##..#.##.#"
};
```

1. Schreibe das Muster als Bild im einfachen **PBM-Format** (Portable Bitmap, `P1`) in eine Datei. Jedes Muster-Pixel soll 10×10 Bildpixel groß sein. PBM-Dateien öffnen z. B. GIMP, IrfanView oder viele Online-Viewer.
2. Nimm über `int main(int argc, char* argv[])` den **Ausgabedateinamen** und optional eine **Textdatei mit eigenem Muster** entgegen.
3. Ohne Parameter wird das eingebaute Muster nach `qr-code.pbm` geschrieben.

**Bonus:** Schreibe stattdessen eine SVG-Datei (Rechtecke). **Bonus 2:** Schreibe das Bild als echtes Binärformat (`P4`, `std::ios::binary`) – 8 Pixel pro Byte.

## Fachbegriffe

- **Kommandozeilenparameter** · *command-line arguments (argc/argv)*
- **Binärdatei** · *binary file*
- **Bildformat** · *image format*
- **Standardwert** · *default value*

## Im AlPro-Skript

- **A.1** Die Kommandozeile (S. 267)
- **A.1.1** Kommandozeilenparameter in C++ entgegennehmen (S. 269)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)

## Tipps

<details><summary>Tipp: PBM P1</summary>

```
P1
200 190
0 0 1 1 ...
```
Kopfzeile `P1`, dann Breite und Höhe, dann eine `1` (schwarz) oder `0` (weiß) pro Pixel.

</details>

<details><summary>Tipp: argv</summary>

`argv[0]` ist der Programmname, `argv[1]` der erste Parameter. `argc` ist die Anzahl inklusive Programmname.

</details>

## Tests

`./qr` erzeugt `qr-code.pbm` mit Kopfzeile `P1` und `200 190`. `./qr bild.pbm mein_muster.txt` liest das Muster aus der Datei.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
