#include <cmath>
#include <fstream>
#include <iostream>
#include <numbers>
#include <string>
#include <vector>

struct Linie {
    double x1, y1, x2, y2;
    std::string farbe;
};

class Turtle {
public:
    void forward(double strecke) {
        // TODO
    }
    void right(double grad) { winkel_ += grad; }
    // TODO: backward, left, up, down, color, circle, speichere

private:
    double x_ = 0, y_ = 0, winkel_ = 0;
    bool unten_ = true;
    std::string farbe_ = "black";
    std::vector<Linie> linien_;
};

int main() {
    Turtle t;
    // TODO: zeichnen
    // t.speichere("bild.svg");
}
