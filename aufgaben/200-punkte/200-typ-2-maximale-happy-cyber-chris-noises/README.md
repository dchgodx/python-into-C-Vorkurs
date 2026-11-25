# Maximale Happy Cyber-Chris noises

**200 Punkte** · Typen sichtbar machen · Python-Original: „Maximale Happy Cyber-Chris noises“

## Aufgabe

Cyber-Chris ist noch nicht zufrieden. In C++ erzählen nicht nur Typen, sondern auch `const` und Referenzen etwas über deinen Code:

1. Gehe deine bisherigen Lösungen durch und prüfe:
   - Wird jeder Parameter, der nicht verändert wird, als `const T&` (große Objekte) oder per Wert (kleine wie `int`) übergeben? (Skript 5.4.2)
   - Ist jede Methode, die das Objekt nicht verändert, `const`? (Skript 14.1.12)
   - Ist jede lokale Variable, die sich nicht ändert, `const`?
2. Kompiliere alles mit `clang++ -std=c++20 -Wall -Wextra -Wpedantic -Wconversion -Wshadow` – das ist dein „mypy“. Behebe **alle** Warnungen.
3. Bonus: `-Werror` macht Warnungen zu Fehlern. Kompiliert dein Code damit noch?

Beispiel – was meldet der Compiler hier?
```cpp
#include <vector>
int summe(std::vector<int> v) {
    int s = 0;
    for(int i = 0; i < v.size(); i++) {
        s += v[i];
    }
    double d = 3.7;
    int x = d;
    return s + x;
}
int main() { return summe({1, 2, 3}); }
```

## Fachbegriffe

- **const-Korrektheit** · *const correctness*
- **Compilerwarnung** · *compiler warning*
- **implizite Konvertierung** · *implicit conversion*
- **Warnungen als Fehler** · *warnings as errors*

## Im AlPro-Skript

- **14.1.12** const (S. 247)
- **5.2.5** Variablen, konstante Variablen, Referenzen und konstante Referenzen (S. 74)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **A.2** Der Compiler (S. 270)

## Tipps

<details><summary>Tipp: Typische Warnungen</summary>

`comparison of integers of different signs` (int vs. size_t), `implicit conversion turns floating-point number into integer`, `declaration shadows a local variable`.

</details>

## Tests

Ziel: Keine einzige Warnung mit den oben genannten Flags.

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
