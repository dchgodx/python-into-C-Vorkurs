# C++-Vertiefungskurs

**500 Punkte** · Bonus-Projekte · Python-Original: „Python Vertiefungskurs.“

## Aufgabe

Im Python-Vorkurs gab es hier einen Verweis auf einen Vertiefungskurs. Für C++ bekommst du eine **Themenliste zum Weiterlernen** – jedes Thema mit einer Mini-Aufgabe. Such dir aus, was dich interessiert!

| Thema | Mini-Aufgabe |
|---|---|
| **Smart Pointer** (`std::unique_ptr`, `std::shared_ptr`) | Baue eine einfach verkettete Liste (Skript 11.2.3) mit `unique_ptr<Node>` – ohne ein einziges `delete`. |
| **Move-Semantik** | Schreibe eine Klasse mit Logging in Kopier- und Verschiebekonstruktor. Wann wird kopiert, wann verschoben? (`std::move`) |
| **Nebenläufigkeit** (`std::thread`, `std::async`) | Berechne die Summe eines großen Arrays parallel in 4 Teilen mit `std::async` und vergleiche die Laufzeit. |
| **Unit-Tests** (GoogleTest / Catch2 / doctest) | Schreibe Tests für deine `RingBuffer`-Klasse aus „Ring der Macht“. |
| **CMake** (Skript A.5) | Mache aus „Mach es besser als Marc“ ein CMake-Projekt mit Bibliothek + Programm + Tests. |
| **`std::filesystem`** | Liste alle `.cpp`-Dateien eines Ordners rekursiv mit Zeilenzahl auf. |
| **Templates & Concepts** (Skript 14.6) | Schreibe ein `template <std::totally_ordered T> T clamp_max(...)`. |

Die Musterlösung zeigt drei der Themen kompakt in einem Programm.

## Fachbegriffe

- **intelligenter Zeiger** · *smart pointer*
- **Verschiebesemantik** · *move semantics*
- **Nebenläufigkeit** · *concurrency*
- **Thread** · *thread*
- **Komponententest** · *unit test*
- **Dateisystem** · *filesystem*

## Im AlPro-Skript

- **4.3.3** Der Heapspeicher (S. 63)
- **14.1.5** Destruktoren (S. 241)
- **12.6.1** Generische Klassen (S. 197)
- **A.5** Buildsysteme (WIP) (S. 273)
- **14.5.1** Lambda-Funktionen (S. 257)

## Tipps

<details><summary>Tipp: Wo lernen?</summary>

cppreference.com (Referenz, im Skript oft zitiert), „A Tour of C++“ (Stroustrup), learncpp.com (Tutorial), CppCon-Vorträge auf YouTube („Back to Basics“-Reihe).

</details>

## Tests

Je nach Thema – die Musterlösung prüft sich mit `assert` selbst.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
