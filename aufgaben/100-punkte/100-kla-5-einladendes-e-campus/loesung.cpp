#include <algorithm>
#include <cassert>
#include <compare>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

class Studi {
public:
    Studi(std::string vorname, std::string nachname, int matrikelnummer)
        : vorname_(vorname), nachname_(nachname), matrikelnummer_(matrikelnummer) {}

    auto operator<=>(const Studi& other) const {
        return std::tie(nachname_, vorname_, matrikelnummer_)
           <=> std::tie(other.nachname_, other.vorname_, other.matrikelnummer_);
    }
    bool operator==(const Studi& other) const = default;

    friend std::ostream& operator<<(std::ostream& out, const Studi& s) {
        return out << s.matrikelnummer_ << " " << s.vorname_ << " " << s.nachname_;
    }

private:
    std::string vorname_;
    std::string nachname_;
    int matrikelnummer_;
};

class Kurs {
public:
    explicit Kurs(std::string name) : name_(name) {}

    std::size_t size() const { return teilnehmende_.size(); }

    bool contains(const Studi& s) const {
        return std::find(teilnehmende_.begin(), teilnehmende_.end(), s) != teilnehmende_.end()
            || std::find(tutoren_.begin(), tutoren_.end(), s) != tutoren_.end();
    }

    bool operator==(const Kurs& other) const { return name_ == other.name_; }

    void add_student(const Studi& s) { teilnehmende_.push_back(s); }
    void add_tutor(const Studi& s) { tutoren_.push_back(s); }

    std::vector<Studi> get_students() const {
        std::vector<Studi> kopie = teilnehmende_;
        std::sort(kopie.begin(), kopie.end());
        return kopie;
    }

    std::vector<Studi> get_tutors() const {
        std::vector<Studi> kopie = tutoren_;
        std::sort(kopie.begin(), kopie.end());
        return kopie;
    }

    friend std::ostream& operator<<(std::ostream& out, const Kurs& k) {
        out << "Kurs: " << k.name_ << ", Tutoren:";
        for(const auto& t : k.get_tutors()) {
            out << " [" << t << "]";
        }
        return out;
    }

private:
    std::string name_;
    std::vector<Studi> teilnehmende_;
    std::vector<Studi> tutoren_;
};

int main() {
    Studi a("Ada", "Lovelace", 1815);
    Studi b("Alan", "Turing", 1912);
    Studi c("Grace", "Hopper", 1906);
    assert(c < a && a < b);

    Kurs k("C++ Vorkurs");
    k.add_student(b);
    k.add_student(a);
    k.add_tutor(c);
    assert(k.size() == 2);
    assert(k.contains(c));
    assert(!k.contains(Studi("Linus", "Torvalds", 1969)));
    assert(k.get_students().front() == a);
    assert(k != Kurs("Python Vorkurs"));
    assert(k == Kurs("C++ Vorkurs"));

    std::cout << k << std::endl;
    for(const auto& s : k.get_students()) {
        std::cout << s << std::endl;
    }
    std::cout << "Alle Tests bestanden!" << std::endl;
}
