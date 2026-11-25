#include <functional>
#include <iostream>
#include <map>
#include <sstream>
#include <stdexcept>
#include <string>

enum class Status { OK = 200, UNAUTHORIZED = 401, FORBIDDEN = 403, NOT_FOUND = 404 };

class LoginFehler : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};
class FalschesPasswort : public LoginFehler {
public:
    FalschesPasswort() : LoginFehler("Falsches Passwort") {}
};
class UnbekannterNutzer : public LoginFehler {
public:
    UnbekannterNutzer() : LoginFehler("Unbekannter Nutzer") {}
};
class KontoGesperrt : public LoginFehler {
public:
    KontoGesperrt() : LoginFehler("Konto gesperrt") {}
};

class LoginServer {
public:
    void registriere(const std::string& nutzer, const std::string& passwort) {
        std::string salt = nutzer + "#" + std::to_string(konten_.size() * 7919);
        konten_[nutzer] = Konto{salt, hashe(salt, passwort), 0};
    }

    Status login(const std::string& nutzer, const std::string& passwort) {
        try {
            pruefe(nutzer, passwort);
            return Status::OK;
        } catch(const KontoGesperrt&) {
            return Status::FORBIDDEN;
        } catch(const UnbekannterNutzer&) {
            return Status::NOT_FOUND;
        } catch(const FalschesPasswort&) {
            return Status::UNAUTHORIZED;
        }
    }

private:
    struct Konto {
        std::string salt;
        std::size_t hash;
        int fehlversuche;
    };

    static std::size_t hashe(const std::string& salt, const std::string& passwort) {
        return std::hash<std::string>{}(salt + passwort);
    }

    void pruefe(const std::string& nutzer, const std::string& passwort) {
        auto it = konten_.find(nutzer);
        if(it == konten_.end()) {
            throw UnbekannterNutzer();
        }
        Konto& konto = it->second;
        if(konto.fehlversuche >= 3) {
            throw KontoGesperrt();
        }
        if(hashe(konto.salt, passwort) != konto.hash) {
            konto.fehlversuche++;
            throw FalschesPasswort();
        }
        konto.fehlversuche = 0;
    }

    std::map<std::string, Konto> konten_;
};

int main() {
    LoginServer server;
    server.registriere("ada", "lovelace1815");
    server.registriere("grace", "cobol");

    std::string zeile;
    while(std::getline(std::cin, zeile)) {
        std::istringstream stream(zeile);
        std::string nutzer, passwort;
        if(!(stream >> nutzer >> passwort)) {
            continue;
        }
        Status s = server.login(nutzer, passwort);
        std::cout << nutzer << ": " << static_cast<int>(s) << std::endl;
    }
}
