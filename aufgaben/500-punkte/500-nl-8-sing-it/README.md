# Sing it!

**500 Punkte** · Bonus-Projekte · Python-Original: „Sing it!“

## Aufgabe

Ein Karaoke-Programm: Lies eine Liedtext-Datei im **UltraStar-Format**, und gib die Textstücke **im Takt** auf der Konsole aus. Die Musik startest du selbst parallel (z. B. im Mediaplayer) – wir konzentrieren uns auf Parsen und Timing.

**Format (vereinfacht)**
- `#BPM:<Wert>` – Beats pro Minute. Achtung: In UltraStar-Dateien gilt ein Beat als **Viertel** davon, d. h. Sekunden pro Beat = `60 / (BPM * 4)`.
- `#GAP:<ms>` – Millisekunden bis zur ersten Textzeile.
- `#RELATIVE:no` – Zeitangaben sind absolut (nur diesen Fall musst du unterstützen).
- Notenzeile: `<Typ> <StartBeat> <Länge> <Tonhöhe> <Text>` mit Typ `:`, `*`, `F`, `R` oder `G`. Länge und Tonhöhe darfst du ignorieren. Achtung: Der **Text kann mit einem Leerzeichen beginnen** (Wortanfang)!
- `- <Beat>` – Ende einer Phrase (Zeilenumbruch).
- `E` – Ende der Datei.

Eigenes Beispiel-Lied (frei erfunden):
```
#TITLE:Hallo C++
#ARTIST:Vorkurs Band
#BPM:240
#GAP:500
#RELATIVE:no
: 0 2 5 Hal
: 2 2 5 lo
: 4 4 7  C
: 8 4 7 ++
- 14
: 16 2 5 du
* 18 4 9  bist
: 22 4 7  so
F 26 6 0  schnell!
- 34
E
```

1. Lies die Datei ein (`std::ifstream`, `std::getline`) und erzeuge eine Liste von **Ereignissen** `struct Ereignis { int beat; std::string text; bool zeilenende; };` plus BPM und GAP.
2. Spiele die Ereignisse ab: Berechne für jedes den Zeitpunkt in Sekunden ab Start und warte mit `std::this_thread::sleep_until` bis dahin. Gib Text mit `std::cout << text << std::flush;` aus (sonst puffert die Konsole!).
3. Ein Parameter `tempo` (z. B. 10.0 für zehnfache Geschwindigkeit) hilft beim Testen.

**Später:** Ganze Zeile anzeigen und den gesungenen Teil farbig hervorheben (ANSI-Escape-Codes: `"\033[31m"` = rot, `"\033[0m"` = zurücksetzen).

## Fachbegriffe

- **Parser** · *parser*
- **Dateiformat** · *file format*
- **Taktschlag** · *beat*
- **Zeitsteuerung** · *timing (std::chrono, sleep_for)*
- **Ereignisliste** · *event list*
- **Ausgabepuffer** · *output buffer (flush)*

## Im AlPro-Skript

- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **10.3.1** Dynamisches Array und statisches Array (S. 158)
- **5.6** Einleitung Typumwandlung (S. 92)
- **14.1.13** Data Transfer Objets (S. 249)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)

## Tipps

<details><summary>Tipp: Zeitpunkt eines Beats</summary>

`sekunden = gap_ms / 1000.0 + beat * 60.0 / (bpm * 4)`.

</details>

<details><summary>Tipp: Zeile zerlegen</summary>

Typ und drei Zahlen per `std::istringstream` lesen; der Rest der Zeile ist der Text. Den bekommst du mit `std::getline(stream, text)` – das liefert auch das führende Leerzeichen, **plus** das Trennzeichen davor. Entferne also genau **ein** Leerzeichen am Anfang.

</details>

## Tests

Die Ausgabe ergibt nach und nach:
```
Hallo C++
du bist so schnell!
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
