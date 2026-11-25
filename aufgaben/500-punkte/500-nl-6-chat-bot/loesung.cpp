#include <algorithm>
#include <iostream>
#include <map>
#include <memory>
#include <random>
#include <sstream>
#include <string>
#include <vector>

class Befehl {
public:
    virtual ~Befehl() = default;
    virtual std::string name() const = 0;
    virtual std::string hilfe() const = 0;
    virtual std::string ausfuehren(const std::vector<std::string>& argumente) = 0;
};

class Ping : public Befehl {
public:
    std::string name() const override { return "ping"; }
    std::string hilfe() const override { return "antwortet mit pong"; }
    std::string ausfuehren(const std::vector<std::string>&) override { return "pong"; }
};

class Wuerfel : public Befehl {
public:
    std::string name() const override { return "wuerfel"; }
    std::string hilfe() const override { return "wuerfelt, z. B. !wuerfel 2d6"; }
    std::string ausfuehren(const std::vector<std::string>& args) override {
        int anzahl = 1, seiten = 6;
        if(!args.empty()) {
            std::size_t d = args[0].find('d');
            if(d != std::string::npos) {
                anzahl = std::stoi(args[0].substr(0, d));
                seiten = std::stoi(args[0].substr(d + 1));
            }
        }
        std::uniform_int_distribution<int> wurf(1, seiten);
        int summe = 0;
        std::string text;
        for(int i = 0; i < anzahl; i++) {
            int w = wurf(gen_);
            summe += w;
            text += std::to_string(w) + (i + 1 < anzahl ? " + " : "");
        }
        return text + " = " + std::to_string(summe);
    }
private:
    std::mt19937 gen_{std::random_device{}()};
};

class Umdrehen : public Befehl {
public:
    std::string name() const override { return "umdrehen"; }
    std::string hilfe() const override { return "dreht den Text um"; }
    std::string ausfuehren(const std::vector<std::string>& args) override {
        std::string text;
        for(const auto& a : args) {
            text += (text.empty() ? "" : " ") + a;
        }
        std::reverse(text.begin(), text.end());
        return text;
    }
};

class Bot {
public:
    void registriere(std::unique_ptr<Befehl> b) {
        std::string n = b->name();
        befehle_[n] = std::move(b);
    }

    std::string verarbeite(const std::string& nachricht) {
        if(nachricht.empty() || nachricht[0] != '!') {
            return "";
        }
        std::istringstream stream(nachricht.substr(1));
        std::string befehl;
        stream >> befehl;
        std::vector<std::string> args;
        std::string wort;
        while(stream >> wort) {
            args.push_back(wort);
        }
        if(befehl == "hilfe") {
            std::string text = "Befehle:";
            for(const auto& [n, b] : befehle_) {
                text += "\n  !" + n + " - " + b->hilfe();
            }
            return text;
        }
        auto it = befehle_.find(befehl);
        if(it == befehle_.end()) {
            return "Unbekannter Befehl. Probier !hilfe";
        }
        return it->second->ausfuehren(args);
    }

private:
    std::map<std::string, std::unique_ptr<Befehl>> befehle_;
};

int main() {
    Bot bot;
    bot.registriere(std::make_unique<Ping>());
    bot.registriere(std::make_unique<Wuerfel>());
    bot.registriere(std::make_unique<Umdrehen>());

    std::string zeile;
    while(std::getline(std::cin, zeile)) {
        std::string antwort = bot.verarbeite(zeile);
        if(!antwort.empty()) {
            std::cout << "Bot: " << antwort << std::endl;
        }
    }
}
