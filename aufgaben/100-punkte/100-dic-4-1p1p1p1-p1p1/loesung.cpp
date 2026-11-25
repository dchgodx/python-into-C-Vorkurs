#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

class Counter {
public:
    void add(const std::string& s) { zaehler_[s]++; }

    std::string most_common() const {
        auto it = std::max_element(zaehler_.begin(), zaehler_.end(),
            [](const auto& x, const auto& y) { return x.second < y.second; });
        return it->first;
    }

    int total() const {
        int summe = 0;
        for(const auto& [k, v] : zaehler_) { summe += v; }
        return summe;
    }

    Counter& operator-=(const Counter& other) {
        for(const auto& [k, v] : other.zaehler_) {
            zaehler_[k] -= v;
        }
        return *this;
    }

    friend std::ostream& operator<<(std::ostream& out, const Counter& c) {
        bool erstes = true;
        for(const auto& [k, v] : c.zaehler_) {
            out << (erstes ? "" : ", ") << k << ": " << v;
            erstes = false;
        }
        return out;
    }

private:
    std::map<std::string, int> zaehler_;
};

int main() {
    std::vector<std::string> a = {
        "For-Schleifen", "Print", "Klassen", "Strings", "Print", "Klassen", "Print",
        "For-Schleifen", "Strings", "Print", "Klassen", "Print", "Remove", "Strings",
        "For-Schleifen", "Print", "Klassen", "Strings", "Print", "Klassen", "Print",
        "For-Schleifen", "Print", "Strings", "Print", "Klassen", "For-Schleifen", "Print"
    };
    std::vector<std::string> b = {
        "Print", "Print", "Klassen", "Strings", "For-Schleifen", "Print", "Klassen"
    };

    Counter ca, cb;
    for(const auto& s : a) { ca.add(s); }
    for(const auto& s : b) { cb.add(s); }

    std::cout << ca << std::endl;
    std::cout << "Haeufigster: " << ca.most_common() << std::endl;
    std::cout << "Summe: " << ca.total() << std::endl;
    ca -= cb;
    std::cout << "nach a - b: " << ca << std::endl;

    // Bonus
    std::map<char, int> buchstaben;
    std::string satz = "der cpp vorkurs ist super";
    for(const auto& c : satz) {
        if(c != ' ') {
            buchstaben[c]++;
        }
    }
    for(const auto& [c, n] : buchstaben) { std::cout << c << n << ' '; }
    std::cout << std::endl;
}
