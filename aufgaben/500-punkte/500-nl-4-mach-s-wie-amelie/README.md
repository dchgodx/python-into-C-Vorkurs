# Mach's wie Amelie!

**500 Punkte** · Bonus-Projekte · Python-Original: „Machs wie Amelie!“

## Aufgabe

Amelie hat die Türme von Hanoi mit 9 Scheiben gelöst – du willst es auch. Implementiere eine einfache Variante (Lösungsstrategie: Skript Beispiel 1.2.4).

**1. Klasse `TuermeVonHanoi`**
- Attribute: `zuege_` (Anzahl getätigter Züge), `groesse_` (Anzahl Scheiben), `stapel_` als `std::array<std::vector<int>, 3>`. Die oberste Scheibe von Stapel `n` ist `stapel_[n].back()`.
- Konstruktor mit `n` Scheiben auf Stapel 0.
- `operator<<` für die Ausgabe.
- `void bewege(int von, int nach)`: führt einen legalen Zug aus. Bei ungültigem Stapel wirft sie `UngueltigerStapel`, bei illegalem Zug `IllegalerZug` – beide **eigene** Exception-Klassen.
- `bool status() const`: gewonnen? Bei Sieg Lob, bei **perfekter** Lösung in 2ⁿ − 1 Zügen großes Lob.
- `void reset()`.

**2. Konsolenspiel:** fragt Züge bis zum Sieg; Exceptions werden abgefangen, das Spiel bricht nie ab.

**3. `void loese_iterativ(TuermeVonHanoi& turm)`** – Tipp: Die kleinste Scheibe wandert jeden zweiten Zug zyklisch weiter; dazwischen gibt es immer genau einen legalen Zug, der sie nicht bewegt.

**4. `void loese_rekursiv(TuermeVonHanoi& turm)`** – mit Hilfsfunktion `h(n, von, nach, ueber)`. Das Skript zeigt die Idee als Divide-and-Conquer (1.2.2). Die Rekursionstiefe diskutiert Beispiel 1.2.7.

## Fachbegriffe

- **Türme von Hanoi** · *Towers of Hanoi*
- **iterative Lösung** · *iterative solution*
- **rekursive Lösung** · *recursive solution*
- **eigene Ausnahme** · *custom exception*
- **optimale Zuganzahl** · *optimal number of moves*

## Im AlPro-Skript

- **1.2.1** Rekursion (S. 18)
- **1.2.2** Divide-And-Conquer (S. 21)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **14.2** Vererbung (S. 249)
- **10.3.3** Stack (S. 160)
- **2.1** Kostenfunktionen und deren asymptotisches Wachstumsverhalten (S. 23)

## Tipps

<details><summary>Tipp: Rekursion</summary>

Um `n` Scheiben von A nach C zu bringen: `n − 1` Scheiben von A nach B (über C), die größte von A nach C, dann `n − 1` von B nach C (über A).

</details>

<details><summary>Tipp: Iterativ (bei 3 Stapeln)</summary>

Bei gerader Scheibenzahl wandert die kleinste Scheibe 0 → 1 → 2 → 0 …, bei ungerader 0 → 2 → 1 → 0 … Nach jedem Zug der kleinsten Scheibe: den einzigen legalen Zug zwischen den beiden anderen Stapeln ausführen.

</details>

## Tests

`loese_rekursiv` und `loese_iterativ` lösen 9 Scheiben in genau 511 Zügen.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
