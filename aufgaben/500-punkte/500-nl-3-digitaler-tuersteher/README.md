# Digitaler Türsteher

**500 Punkte** · Bonus-Projekte · Python-Original: „Digitaler Türsteher“

## Aufgabe

Statt einer FastAPI-Login-Seite baust du die **Login-Logik** als Konsolenprogramm.

1. Ein „Server“ (`class LoginServer`) kennt Nutzer und speichert **nie das Klartext-Passwort**, sondern `std::hash<std::string>{}(salt + passwort)` zusammen mit einem Salt pro Nutzer (Skript 10.4 Hashfunktionen).
   *(Hinweis: `std::hash` ist **nicht** kryptographisch sicher – für echte Systeme nimmt man bcrypt/Argon2. Das Prinzip ist aber dasselbe.)*
2. `Status login(const std::string& nutzer, const std::string& passwort)` antwortet mit einem HTTP-ähnlichen Status:
   `enum class Status { OK = 200, UNAUTHORIZED = 401, FORBIDDEN = 403, NOT_FOUND = 404 }`
3. Nach **3 Fehlversuchen** wird ein Konto gesperrt (`FORBIDDEN`).
4. Baue eine **Exception-Hierarchie**: `class LoginFehler : public std::runtime_error`, davon abgeleitet `FalschesPasswort`, `UnbekannterNutzer`, `KontoGesperrt`. Eine interne Methode wirft sie, `login` fängt sie und übersetzt in den Status.
5. Die Konsole liest Zeilen `nutzer passwort` und gibt den Status aus.

## Fachbegriffe

- **Authentifizierung** · *authentication*
- **Hashfunktion** · *hash function*
- **Salz** · *salt*
- **Statuscode** · *status code*
- **Sperre** · *lockout*
- **Exception-Hierarchie** · *exception hierarchy*

## Im AlPro-Skript

- **5.3.5** Ausnahmebehandlung mit Exceptions (S. 78)
- **14.2** Vererbung (S. 249)
- **10.4** Hashfunktionen (S. 163)
- **10.3.9** Hashende (Multi-)Abbildung (S. 163)
- **13.5.3** Enumerations (S. 236)

## Tipps

<details><summary>Tipp: Exceptions fangen nach Typ</summary>

```cpp
try {
    pruefe(nutzer, passwort);
    return Status::OK;
} catch(const KontoGesperrt&) {
    return Status::FORBIDDEN;
} catch(const FalschesPasswort&) {
    return Status::UNAUTHORIZED;
}
```
Die Reihenfolge der `catch`-Blöcke zählt: spezielle Typen vor allgemeinen!

</details>

## Tests

Eingaben `ada falsch` (401), `ada auchfalsch` (401), `linus pinguin` (404), `ada nochmalfalsch` (401), `ada lovelace1815` (**403**, gesperrt!), `grace cobol` (200).

## Loslegen

```
clang++ -std=c++20 -Wall -Wextra -g -o aufgabe main.cpp && ./aufgabe
```

Die Musterlösung liegt in `loesung.cpp` – erst selbst probieren!
