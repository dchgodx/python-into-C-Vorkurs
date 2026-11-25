# Total tolle Tasks mit total tollen Strings

**100 Punkte** · Strings · Python-Original: „Total tolle Tasks mit total tollen Strings“

## Aufgabe

Gegeben:
```cpp
std::string toller_string = "             total tolle Tage hier im Vorkurs             ";
```
Nutze cppreference.com als Nachschlagewerk.

1. Entferne Leerzeichen am Anfang und Ende (Tipp: `find_first_not_of`, `find_last_not_of`). Schreibe dafür eine Funktion `std::string trim(const std::string& s)`.
2. Füge vorne `"Wir haben "` und hinten `"!"` hinzu.
3. Ändere den String so, dass der Vorkurs als „total toll“ bezeichnet wird.
4. Ersetze `toll` durch ein eigenes Adjektiv (gern auch negativ).
5. Ersetze alle kleinen `t` durch `T`.
6. Gib den String in Großbuchstaben aus, **ohne** die Variable zu verändern. (Stichwort: Kopie vs. Referenz, Skript 5.2.5)
7. Gib ihn rückwärts aus.
8. Gib nur jeden zweiten Buchstaben aus.
9. Gib nur jedes zweite Wort aus.
10. Gib nur Wörter aus, die mit `t` oder `T` beginnen.

## Fachbegriffe

- **Leerraum entfernen** · *trim*
- **Kopie** · *copy*
- **Referenz** · *reference*
- **rückwärts** · *reverse*
- **Wort** · *word*

## Im AlPro-Skript

- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **5.3.3** While-Schleifen und For-Schleifen (S. 76)
- **5.2.5** Variablen, konstante Variablen, Referenzen und konstante Referenzen (S. 74)

## Tipps

<details><summary>Tipp: Alle Vorkommen ersetzen</summary>

`std::string` hat `replace(pos, länge, neu)`, aber kein „replace all“. Schleife mit `find`:
```cpp
std::size_t pos = 0;
while((pos = s.find(alt, pos)) != std::string::npos) {
    s.replace(pos, alt.size(), neu);
    pos += neu.size();
}
```

</details>

## Tests

```
1) "total tolle Tage hier im Vorkurs"
2) "Wir haben total tolle Tage hier im Vorkurs!"
7) "!sruk..."
10) total tolle Tage
```

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
