# C++-Vorkurs

Alle 106 Aufgaben des [Python-Vorkurses der Uni Bonn](https://itsec.cs.uni-bonn.de/vorkurs/), übertragen nach **C++20** – mit Code-Gerüst, Testfällen, Musterlösung, Fachbegriffen (deutsch/englisch) und Verweisen ins Skript *Algorithmen und Programmierung* (AlPro, F. J. Boes, Uni Bonn).

## Drei Wege, den Kurs zu nutzen

| Weg | Wofür | Fortschritt (Haken) |
|---|---|---|
| **Web-App** über GitHub Pages (`docs/`) | Lesen und Abhaken im Browser, auch am Handy | im Browser des Geräts |
| **`C++-Vorkurs-offline.html`** | Eine einzige Datei – per Doppelklick öffnen, ohne Internet* | im Browser des Geräts |
| **Ordner `aufgaben/`** | Direkt in VS Code/CLion programmieren | Checkboxen unten in dieser README |

\*Für Schriftarten und Syntax-Hervorhebung wird beim ersten Öffnen Internet genutzt; ohne geht es auch, nur schlichter.

### Web-App über GitHub Pages einschalten
Repository → *Settings* → *Pages* → *Source: Deploy from a branch* → Branch `main`, Ordner `/docs` → *Save*. Nach ca. einer Minute läuft die App unter `https://<dein-name>.github.io/<repo-name>/`.

### Als eigene Web-App im Claude-Konto (mit Sync über alle Geräte)
In einer Claude-Unterhaltung `docs/index.html` und `docs/kurs.json` hochladen (oder dieses Repo verbinden) und schreiben:

> Veröffentliche diese beiden Dateien als Artefakt (index.html und kurs.json) und gib der Seite die Fähigkeiten `db` und `user`, damit meine Erledigt-Haken in meinem Konto gespeichert werden.

Dann gehört die App dir, und die Haken sind auf allen Geräten gleich, auf denen du bei Claude eingeloggt bist.

## Kompilieren

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp
./aufgabe
```
Ohne eigenen Compiler: [Compiler Explorer](https://godbolt.org) – funktioniert auch am Handy.

Alle Musterlösungen kompilieren ohne Warnungen; prüfen mit `python3 quellen/check.py`.

## Struktur

```
aufgaben/<stufe>/<id>-<name>/   README.md (Aufgabe), main.cpp (Gerüst), loesung.cpp, ggf. flowchart.svg
docs/                           Web-App für GitHub Pages
C++-Vorkurs-offline.html        Web-App als Einzeldatei
LEITFADEN.md                    C++-Spickzettel mit Verweisen ins AlPro-Skript
quellen/                        Aufgabenquellen und Build-Skripte (python3 quellen/export_repo.py)
```

## Aufgaben

### 100 Punkte

- [ ] [Angriff der Flowcharts](aufgaben/100-punkte/100-flow-1-angriff-der-flowcharts/README.md) – Flowcharts
- [ ] [Der Aufstieg der Flowcharts](aufgaben/100-punkte/100-flow-3-der-aufstieg-der-flowcharts/README.md) – Flowcharts
- [ ] [Flowcharts: A C++ Story](aufgaben/100-punkte/100-flow-4-flowcharts-a-cpp-story/README.md) – Flowcharts
- [ ] [Das Erwachen der Flowcharts](aufgaben/100-punkte/100-flow-5-das-erwachen-der-flowcharts/README.md) – Flowcharts
- [ ] [One Flowchart to rule them all](aufgaben/100-punkte/100-flow-6-one-flowchart-to-rule-them-all/README.md) – Flowcharts
- [ ] [Ich bin was auch immer du willst](aufgaben/100-punkte/100-typ-1-ich-bin-was-auch-immer-du-willst/README.md) – Datentypen
- [ ] [Größer und Kleiner](aufgaben/100-punkte/100-if-1-groesser-und-kleiner/README.md) – If-Abfragen
- [ ] [Wahr oder falsch](aufgaben/100-punkte/100-if-2-wahr-oder-falsch/README.md) – If-Abfragen
- [ ] [Alles eine Frage der Länge?](aufgaben/100-punkte/100-if-3-alles-eine-frage-der-laenge/README.md) – If-Abfragen
- [ ] [Teilen oder nicht Teilen?](aufgaben/100-punkte/100-if-4-teilen-oder-nicht-teilen/README.md) – If-Abfragen
- [ ] [Größer und Kleiner 2.0](aufgaben/100-punkte/100-if-5-groesser-und-kleiner-2-0/README.md) – If-Abfragen
- [ ] [Sterne](aufgaben/100-punkte/100-for-1-sterne/README.md) – Schleifen
- [ ] [Kann ich dir etwas ausgeben?](aufgaben/100-punkte/100-for-2-kann-ich-dir-etwas-ausgeben/README.md) – Schleifen
- [ ] [Catch the Bug](aufgaben/100-punkte/100-for-3-catch-the-bug/README.md) – Schleifen
- [ ] [Ich kann mir schon eine Schleife binden!](aufgaben/100-punkte/100-for-4-ich-kann-mir-schon-eine-schleife-binden/README.md) – Schleifen
- [ ] [Wer kommt öfters (vor)?](aufgaben/100-punkte/100-for-5-wer-kommt-oefters-vor/README.md) – Schleifen
- [ ] [Malen in C++](aufgaben/100-punkte/100-for-6-malen-in-cpp/README.md) – Schleifen
- [ ] [func func func](aufgaben/100-punkte/100-fun-1-func-func-func/README.md) – Funktionen
- [ ] [Die Idee kam mir definitiv nicht beim Einkaufen](aufgaben/100-punkte/100-fun-2-die-idee-kam-mir-definitiv-nicht-beim-ei/README.md) – Funktionen
- [ ] [Was passiert hier?](aufgaben/100-punkte/100-kom-1-was-passiert-hier/README.md) – Kommentare
- [ ] [Auslegungssache…](aufgaben/100-punkte/100-kom-2-auslegungssache/README.md) – Kommentare
- [ ] [Wie entstehen neue Menschen?](aufgaben/100-punkte/100-kla-1-wie-entstehen-neue-menschen/README.md) – Klassen
- [ ] [DOOM](aufgaben/100-punkte/100-kla-2-doom/README.md) – Klassen
- [ ] [Mach es doch besser!](aufgaben/100-punkte/100-kla-3-mach-es-doch-besser/README.md) – Klassen
- [ ] [Und Sie dachten, Sie seien fertig](aufgaben/100-punkte/100-kla-4-und-sie-dachten-sie-seien-fertig/README.md) – Klassen
- [ ] [Einladendes E-Campus](aufgaben/100-punkte/100-kla-5-einladendes-e-campus/README.md) – Klassen
- [ ] [Number on my list](aufgaben/100-punkte/100-lis-1-number-on-my-list/README.md) – Listen
- [ ] [Wer ist der Größte?](aufgaben/100-punkte/100-lis-2-wer-ist-der-groesste/README.md) – Listen
- [ ] [Nur so durchschnittlich](aufgaben/100-punkte/100-lis-3-nur-so-durchschnittlich/README.md) – Listen
- [ ] [Alles eine Frage der Länge](aufgaben/100-punkte/100-lis-4-alles-eine-frage-der-laenge/README.md) – Listen
- [ ] [(Un)ordentliche Listen](aufgaben/100-punkte/100-lis-5-un-ordentliche-listen/README.md) – Listen
- [ ] [Auf die Technik kommt es an](aufgaben/100-punkte/100-lis-6-auf-die-technik-kommt-es-an/README.md) – Listen
- [ ] [Kundenzufriedenheit](aufgaben/100-punkte/100-str-1-kundenzufriedenheit/README.md) – Strings
- [ ] [Total tolle Tasks mit total tollen Strings](aufgaben/100-punkte/100-str-2-total-tolle-tasks-mit-total-tollen-strin/README.md) – Strings
- [ ] [Warm werden mit Maps](aufgaben/100-punkte/100-dic-1-warm-werden-mit-maps/README.md) – Dictionaries (Maps)
- [ ] [Schlüssel durch Eingabe hinzufügen](aufgaben/100-punkte/100-dic-2-schluessel-durch-eingabe-hinzufuegen/README.md) – Dictionaries (Maps)
- [ ] [Gotta Catch 'em all!](aufgaben/100-punkte/100-dic-3-gotta-catch-em-all/README.md) – Dictionaries (Maps)
- [ ] [1+1+1+1…+1+1](aufgaben/100-punkte/100-dic-4-1p1p1p1-p1p1/README.md) – Dictionaries (Maps)
- [ ] [paM (Map umdrehen)](aufgaben/100-punkte/100-dic-5-pam-map-umdrehen/README.md) – Dictionaries (Maps)
- [ ] [Rollen vergeben](aufgaben/100-punkte/100-set-1-rollen-vergeben/README.md) – Sets
- [ ] [Ist doch logisch?](aufgaben/100-punkte/100-log-1-ist-doch-logisch/README.md) – Logik
- [ ] [Ist doch arithmetisch?](aufgaben/100-punkte/100-log-2-ist-doch-arithmetisch/README.md) – Logik
- [ ] [Nah an Pi ran!](aufgaben/100-punkte/100-log-3-nah-an-pi-ran/README.md) – Logik
- [ ] [Keine Macht den Ausnahmen](aufgaben/100-punkte/100-exc-1-keine-macht-den-ausnahmen/README.md) – Exceptions
- [ ] [360 no-scope?](aufgaben/100-punkte/100-sco-1-360-no-scope/README.md) – Scopes
- [ ] [5000 Schritte am Tag](aufgaben/100-punkte/100-dbg-1-5000-schritte-am-tag/README.md) – Debugger
- [ ] [Wenn Sie den Sinn suchen, dann sind Sie hier falsch.](aufgaben/100-punkte/100-dbg-2-wenn-sie-den-sinn-suchen-dann-sind-sie-h/README.md) – Debugger
- [ ] [Alles falsch](aufgaben/100-punkte/100-dbg-3-alles-falsch/README.md) – Debugger
- [ ] [Entknoten!](aufgaben/100-punkte/100-dbg-4-entknoten/README.md) – Debugger
- [ ] [Ich weiß, wo dein Internetprovider wohnt](aufgaben/100-punkte/100-req-1-ich-weiss-wo-dein-internetprovider-wohnt/README.md) – Daten & APIs (offline)

### 200 Punkte

- [ ] [Jäger des verlorenen Tages](aufgaben/200-punkte/200-if-1-jaeger-des-verlorenen-tages/README.md) – If-Abfragen
- [ ] [Schlüssel durch Eingabe hinzufügen – Teil 2](aufgaben/200-punkte/200-dic-1-schluessel-durch-eingabe-hinzufuegen-tei/README.md) – Dictionaries (Maps)
- [ ] [Kleines Map-1×1](aufgaben/200-punkte/200-dic-2-kleines-map-1-1/README.md) – Dictionaries (Maps)
- [ ] [Fliesenleger des Königs](aufgaben/200-punkte/200-for-1-fliesenleger-des-koenigs/README.md) – Schleifen
- [ ] [Wochenende am See](aufgaben/200-punkte/200-for-2-wochenende-am-see/README.md) – Schleifen
- [ ] [Sort, sort, sort](aufgaben/200-punkte/200-for-3-sort-sort-sort/README.md) – Schleifen
- [ ] [Rausschmeißer](aufgaben/200-punkte/200-for-4-rausschmeisser/README.md) – Schleifen
- [ ] [Seifenblasensortierer](aufgaben/200-punkte/200-for-5-seifenblasensortierer/README.md) – Schleifen
- [ ] [Split](aufgaben/200-punkte/200-for-6-split/README.md) – Schleifen
- [ ] [Willkommen in der Matrix](aufgaben/200-punkte/200-for-7-willkommen-in-der-matrix/README.md) – Schleifen
- [ ] [Spawn more overlords!](aufgaben/200-punkte/200-for-8-spawn-more-overlords/README.md) – Schleifen
- [ ] [Cyber-Algorithm-Collection](aufgaben/200-punkte/200-cmp-1-cyber-algorithm-collection/README.md) – Comprehensions → Algorithmen
- [ ] [Money, Money, Money](aufgaben/200-punkte/200-fun-1-money-money-money/README.md) – Funktionen
- [ ] [Pascalsches Dreieck](aufgaben/200-punkte/200-fun-2-pascalsches-dreieck/README.md) – Funktionen
- [ ] [Eine Klasse für sich](aufgaben/200-punkte/200-kla-1-eine-klasse-fuer-sich/README.md) – Klassen
- [ ] [Catch the Bug (Klassen-Edition)](aufgaben/200-punkte/200-kla-2-catch-the-bug-klassen-edition/README.md) – Klassen
- [ ] [Turn Based Dark Souls](aufgaben/200-punkte/200-kla-3-turn-based-dark-souls/README.md) – Klassen
- [ ] [Ring der Macht](aufgaben/200-punkte/200-kla-4-ring-der-macht/README.md) – Klassen
- [ ] [Das Geheimnis des Caesars](aufgaben/200-punkte/200-str-1-das-geheimnis-des-caesars/README.md) – Strings
- [ ] [Finger vom Lichtschalter](aufgaben/200-punkte/200-str-2-finger-vom-lichtschalter/README.md) – Strings
- [ ] [Sarcastic Text Generator](aufgaben/200-punkte/200-str-3-sarcastic-text-generator/README.md) – Strings
- [ ] [Palindrom mordnilaP](aufgaben/200-punkte/200-str-4-palindrom-mordnilap/README.md) – Strings
- [ ] [Einfach zählen!](aufgaben/200-punkte/200-str-5-einfach-zaehlen/README.md) – Strings
- [ ] [No life, therefore time for Elden Ring](aufgaben/200-punkte/200-str-6-no-life-therefore-time-for-elden-ring/README.md) – Strings
- [ ] [Happy Cyber-Chris noises](aufgaben/200-punkte/200-typ-1-happy-cyber-chris-noises/README.md) – Typen sichtbar machen
- [ ] [Maximale Happy Cyber-Chris noises](aufgaben/200-punkte/200-typ-2-maximale-happy-cyber-chris-noises/README.md) – Typen sichtbar machen
- [ ] [Mehr Happy Cyber-Chris noises](aufgaben/200-punkte/200-typ-3-mehr-happy-cyber-chris-noises/README.md) – Typen sichtbar machen
- [ ] [Ausnahmsweise](aufgaben/200-punkte/200-exc-1-ausnahmsweise/README.md) – Exceptions
- [ ] [Damit kannst du rechnen](aufgaben/200-punkte/200-exc-2-damit-kannst-du-rechnen/README.md) – Exceptions
- [ ] [Your Vote for a Better World!](aufgaben/200-punkte/200-flow-1-your-vote-for-a-better-world/README.md) – Flowcharts
- [ ] [Die Flowcharts schlagen zurück](aufgaben/200-punkte/200-flow-2-die-flowcharts-schlagen-zurueck/README.md) – Flowcharts
- [ ] [Halt Stopp!](aufgaben/200-punkte/200-dbg-1-halt-stopp/README.md) – Debugger
- [ ] [Ist doch alles richtig, oder?](aufgaben/200-punkte/200-dbg-2-ist-doch-alles-richtig-oder/README.md) – Debugger
- [ ] [Meister Cppoogway](aufgaben/200-punkte/200-mod-1-meister-cppoogway/README.md) – Module & Bibliotheken
- [ ] [QR-Code (Pixelkunst)](aufgaben/200-punkte/200-mod-2-qr-code-pixelkunst/README.md) – Module & Bibliotheken
- [ ] [In wie vielen Tagen ist Semesterbeginn?](aufgaben/200-punkte/200-mod-3-in-wie-vielen-tagen-ist-semesterbeginn/README.md) – Module & Bibliotheken
- [ ] [Rechnen mit Operatoren](aufgaben/200-punkte/200-mod-4-rechnen-mit-operatoren/README.md) – Module & Bibliotheken

### 500 Punkte

- [ ] [Mastermind](aufgaben/500-punkte/500-for-1-mastermind/README.md) – Schleifen
- [ ] [Mit alten Griechen sieben](aufgaben/500-punkte/500-for-2-mit-alten-griechen-sieben/README.md) – Schleifen
- [ ] [Was ist unsere größte Gemeinsamkeit?](aufgaben/500-punkte/500-lis-1-was-ist-unsere-groesste-gemeinsamkeit/README.md) – Listen
- [ ] [Matrix in einem Ausdruck](aufgaben/500-punkte/500-cmp-1-matrix-in-einem-ausdruck/README.md) – Comprehensions → Algorithmen
- [ ] [Buchstaben zählen](aufgaben/500-punkte/500-cmp-2-buchstaben-zaehlen/README.md) – Comprehensions → Algorithmen
- [ ] [1×1 in einem Ausdruck](aufgaben/500-punkte/500-cmp-3-1-1-in-einem-ausdruck/README.md) – Comprehensions → Algorithmen
- [ ] [Buchstaben pro Wort](aufgaben/500-punkte/500-cmp-4-buchstaben-pro-wort/README.md) – Comprehensions → Algorithmen
- [ ] [Schnell sein wie NumPy](aufgaben/500-punkte/500-mod-1-schnell-sein-wie-numpy/README.md) – Module & Bibliotheken
- [ ] [Mach es besser als Timo (2024)](aufgaben/500-punkte/500-req-1-mach-es-besser-als-timo-2024/README.md) – Daten & APIs (offline)
- [ ] [Mach es besser als Marc (2023)](aufgaben/500-punkte/500-req-2-mach-es-besser-als-marc-2023/README.md) – Daten & APIs (offline)
- [ ] [Wikipedia-Spiel](aufgaben/500-punkte/500-req-3-wikipedia-spiel/README.md) – Daten & APIs (offline)
- [ ] [Wer ist am lautesten?](aufgaben/500-punkte/500-nl-1-wer-ist-am-lautesten/README.md) – Bonus-Projekte
- [ ] [Tic Tac Toe](aufgaben/500-punkte/500-nl-2-tic-tac-toe/README.md) – Bonus-Projekte
- [ ] [Digitaler Türsteher](aufgaben/500-punkte/500-nl-3-digitaler-tuersteher/README.md) – Bonus-Projekte
- [ ] [Mach's wie Amelie!](aufgaben/500-punkte/500-nl-4-mach-s-wie-amelie/README.md) – Bonus-Projekte
- [ ] [Mach's mit Mehrheit!](aufgaben/500-punkte/500-nl-5-mach-s-mit-mehrheit/README.md) – Bonus-Projekte
- [ ] [Chat-Bot](aufgaben/500-punkte/500-nl-6-chat-bot/README.md) – Bonus-Projekte
- [ ] [C++-Vertiefungskurs](aufgaben/500-punkte/500-nl-7-cpp-vertiefungskurs/README.md) – Bonus-Projekte
- [ ] [Sing it!](aufgaben/500-punkte/500-nl-8-sing-it/README.md) – Bonus-Projekte

---
Aufgabenideen: Python-Vorkurs, IT-Sicherheit Uni Bonn. C++-Fassung, Gerüste und Lösungen: eigene Ausarbeitung. Das AlPro-Skript selbst ist nicht enthalten.
