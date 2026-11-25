# Ich weiß, wo dein Internetprovider wohnt

**100 Punkte** · Daten & APIs (offline) · Python-Original: „Ich weiß wo dein Internetprovider wohnt“

## Aufgabe

Im Python-Vorkurs wurde die eigene IP per Web-API abgefragt. C++ hat **keine** eingebaute HTTP-Funktion – wir arbeiten deshalb **offline** mit echten Beispielantworten. Die Logik (Antwort auswerten, URL bauen, Daten ausgeben) ist dieselbe.

So antwortet `https://api.ipify.org?format=json`:
```cpp
const std::string antwort_ipify = R"({"ip":"203.0.113.42"})";
```

Und so `http://ip-api.com/json/203.0.113.42`:
```cpp
const std::string antwort_ipapi = R"({"status":"success","country":"Germany","regionName":"North Rhine-Westphalia","city":"Bonn","zip":"53113","isp":"Beispiel Telekom AG","query":"203.0.113.42"})";
```

1. Schreibe `std::optional<std::string> json_wert(const std::string& json, const std::string& schluessel)`, die aus so einem **flachen** JSON-Objekt den String-Wert zu einem Schlüssel herausholt (z. B. `"ip"` → `"203.0.113.42"`).
2. Baue mit `std::format` die URL für ip-api aus der IP.
3. Gib Land, Stadt, PLZ und Provider aus der zweiten Antwort aus.

`R"(...)"` ist ein **Raw-String-Literal**: Anführungszeichen darin müssen nicht escaped werden.

*Für später:* Echte HTTP-Anfragen gehen z. B. mit der Header-only-Bibliothek `cpp-httplib` oder mit `libcurl`; JSON parst man mit `nlohmann/json`.

## Fachbegriffe

- **Programmierschnittstelle** · *API*
- **JSON** · *JSON*
- **parsen** · *parse*
- **Formatstring** · *format string*
- **HTTP-Anfrage** · *HTTP request*

## Im AlPro-Skript

- **5.4** Funktionen (S. 81)
- **5.4.2** Call By Value, Call by Reference und Call by Const-Reference (S. 83)
- **10.3.7** Geordnete (Multi-)Abbildung (S. 162)
- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)

## Tipps

<details><summary>Tipp: Wert finden</summary>

Suche nach `"schluessel":"` mit `find`. Der Wert beginnt direkt dahinter und endet beim nächsten `"`.

</details>

## Tests

```cpp
assert(json_wert(antwort_ipify, "ip") == "203.0.113.42");
assert(json_wert(antwort_ipapi, "city") == "Bonn");
assert(!json_wert(antwort_ipapi, "gibts_nicht").has_value());
```
URL: `http://ip-api.com/json/203.0.113.42`

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
