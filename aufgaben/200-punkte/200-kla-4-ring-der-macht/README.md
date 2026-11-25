# Ring der Macht

**200 Punkte** · Klassen · Python-Original: „Ring der Macht“

## Aufgabe

Sauron hat nur begrenzt Platz für Untergebene und verwaltet sie in einem **Ringpuffer** (*ring buffer*):

- Untergebene werden in Eintrittsreihenfolge gespeichert (eine **Queue**, Skript 10.3.4).
- Beim Entfernen geht immer der Dienstälteste zuerst.
- Ist der Puffer voll, verdrängt ein Neuer automatisch den Ältesten.

Implementiere eine **generische Klasse** (Template, Skript 12.6.1) `RingBuffer<T>`:

| Methode | Verhalten |
|---|---|
| `RingBuffer(std::size_t capacity)` | Puffer mit fester Kapazität |
| `void push(const T& e)` | `e` als neuestes Element einfügen; wenn voll, ältestes verdrängen |
| `std::optional<T> pop()` | ältestes zurückgeben und entfernen; leer → `std::nullopt` |
| `std::optional<T> peek() const` | ältestes zurückgeben, ohne zu entfernen |
| `std::size_t size() const` | aktuelle Anzahl |
| `std::size_t capacity() const` | Kapazität |

Nutze intern einen `std::vector<T>` fester Größe und zwei Indizes – **kein** `erase` am Anfang (das wäre Θ(n))! Alle Operationen sollen O(1) sein.

## Fachbegriffe

- **Ringpuffer** · *ring buffer / circular buffer*
- **Warteschlange** · *queue*
- **FIFO** · *first in, first out*
- **generische Klasse** · *generic class / class template*
- **Modulo-Arithmetik** · *modular arithmetic*

## Im AlPro-Skript

- **10.3.4** Queue (Warteschlange) (S. 160)
- **11.2.2** Zur Realisierung der Queue (S. 166)
- **11.2.5** Zur Realisierung des statischen Arrays (S. 169)
- **12.6.1** Generische Klassen (S. 197)
- **14.6** Generische Programmierung und C++Templates (WIP) (S. 264)

## Tipps

<details><summary>Tipp: Indizes</summary>

Speichere `kopf_` (Index des ältesten) und `anzahl_`. Das nächste freie Feld ist `(kopf_ + anzahl_) % capacity`. Beim Überlauf rückt `kopf_` um eins weiter.

</details>

## Tests

Siehe Funktion `test()` im Code-Gerüst (Kapazität 3: ohne und mit Überschreiben).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
