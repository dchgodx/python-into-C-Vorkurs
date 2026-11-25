#include <cassert>
#include <future>
#include <iostream>
#include <memory>
#include <numeric>
#include <utility>
#include <vector>

// 1) Smart Pointer: verkettete Liste ohne delete
struct Node {
    int wert;
    std::unique_ptr<Node> naechster;
};

class Liste {
public:
    void vorne_einfuegen(int wert) {
        kopf_ = std::make_unique<Node>(Node{wert, std::move(kopf_)});
    }
    int summe() const {
        int s = 0;
        for(const Node* n = kopf_.get(); n != nullptr; n = n->naechster.get()) {
            s += n->wert;
        }
        return s;
    }
private:
    std::unique_ptr<Node> kopf_;  // gibt beim Zerstoeren die ganze Kette frei
};

// 2) Move-Semantik
struct Laut {
    Laut() = default;
    Laut(const Laut&) { std::cout << "Kopie!" << std::endl; }
    Laut(Laut&&) noexcept { std::cout << "Verschoben!" << std::endl; }
};

// 3) Nebenlaeufigkeit
long long parallele_summe(const std::vector<int>& v) {
    std::size_t viertel = v.size() / 4;
    std::vector<std::future<long long>> teile;
    for(std::size_t i = 0; i < 4; i++) {
        auto anfang = v.begin() + static_cast<long>(i * viertel);
        auto ende = (i == 3) ? v.end() : anfang + static_cast<long>(viertel);
        teile.push_back(std::async(std::launch::async, [anfang, ende] {
            return std::accumulate(anfang, ende, 0LL);
        }));
    }
    long long summe = 0;
    for(auto& t : teile) {
        summe += t.get();
    }
    return summe;
}

int main() {
    Liste l;
    for(int i = 1; i <= 100; i++) {
        l.vorne_einfuegen(i);
    }
    assert(l.summe() == 5050);

    Laut a;
    Laut b = a;             // Kopie!
    Laut c = std::move(a);  // Verschoben!
    (void)b; (void)c;

    std::vector<int> zahlen(1'000'000);
    std::iota(zahlen.begin(), zahlen.end(), 1);
    assert(parallele_summe(zahlen) == 500000500000LL);
    std::cout << "Alle Vertiefungs-Demos ok" << std::endl;
}
