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

// TODO: konkrete Befehle, Bot

int main() {
    // TODO
}
