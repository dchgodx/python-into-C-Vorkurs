#include <cassert>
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
        double rad = winkel_ * std::numbers::pi / 180.0;
        double nx = x_ + strecke * std::cos(rad);
        double ny = y_ + strecke * std::sin(rad);
        if(unten_) {
            linien_.push_back({x_, y_, nx, ny, farbe_});
        }
        x_ = nx;
        y_ = ny;
    }
    void backward(double strecke) { forward(-strecke); }
    void right(double grad) { winkel_ += grad; }
    void left(double grad) { winkel_ -= grad; }
    void up() { unten_ = false; }
    void down() { unten_ = true; }
    void color(const std::string& farbe) { farbe_ = farbe; }
    void gehe_zu(double x, double y) { x_ = x; y_ = y; }

    // Dreht sich zum Zielpunkt und laeuft hin (wie turtle.setpos mit Stift unten).
    void linie_zu(double zx, double zy) {
        double dx = zx - x_, dy = zy - y_;
        winkel_ = std::atan2(dy, dx) * 180.0 / std::numbers::pi;
        forward(std::sqrt(dx * dx + dy * dy));
    }

    void circle(double radius) {
        const int schritte = 72;
        double umfang = 2 * std::numbers::pi * radius;
        for(int i = 0; i < schritte; i++) {
            forward(umfang / schritte);
            right(360.0 / schritte);
        }
    }

    double x() const { return x_; }
    double y() const { return y_; }
    std::size_t anzahl_linien() const { return linien_.size(); }

    void speichere(const std::string& dateiname) const {
        std::ofstream datei(dateiname);
        datei << "<svg xmlns='http://www.w3.org/2000/svg' viewBox='-300 -300 600 600'>\n";
        for(const auto& l : linien_) {
            datei << "<line x1='" << l.x1 << "' y1='" << l.y1 << "' x2='" << l.x2
                  << "' y2='" << l.y2 << "' stroke='" << l.farbe << "' stroke-width='2'/>\n";
        }
        datei << "</svg>\n";
    }

private:
    double x_ = 0, y_ = 0, winkel_ = 0;
    bool unten_ = true;
    std::string farbe_ = "black";
    std::vector<Linie> linien_;
};

void quadrat(Turtle& t, double laenge) {
    for(int i = 0; i < 4; i++) {
        t.forward(laenge);
        t.right(90);
    }
}

void dreieck(Turtle& t, double laenge) {
    for(int i = 0; i < 3; i++) {
        t.forward(laenge);
        t.right(120);  // Aussenwinkel = 180 - 60
    }
}

// Schraegbild: vorderes Quadrat, hinteres Quadrat (versetzt), 4 Verbindungskanten.
void wuerfel(Turtle& t, double a) {
    double tiefe = a / 2;                     // Kante nach hinten unter 45 Grad
    double v = tiefe / std::sqrt(2.0);        // Pythagoras: v^2 + v^2 = tiefe^2
    double sx = t.x(), sy = t.y();
    const double ecken_x[] = {0, a, a, 0};
    const double ecken_y[] = {0, 0, a, a};
    for(int seite = 0; seite < 2; seite++) {  // vorne (versatz 0) und hinten (versatz v)
        double ox = sx + seite * v, oy = sy - seite * v;
        t.up(); t.gehe_zu(ox, oy); t.down();
        for(int i = 1; i <= 4; i++) {
            t.linie_zu(ox + ecken_x[i % 4], oy + ecken_y[i % 4]);
        }
    }
    for(int i = 0; i < 4; i++) {
        t.up(); t.gehe_zu(sx + ecken_x[i], sy + ecken_y[i]); t.down();
        t.linie_zu(sx + ecken_x[i] + v, sy + ecken_y[i] - v);
    }
}

void smiley(Turtle& t, double r) {
    double sx = t.x(), sy = t.y();
    t.circle(r);                                     // Gesicht
    t.up(); t.gehe_zu(sx - r * 0.35, sy + r * 0.6); t.down();
    t.circle(r * 0.12);                              // Auge links
    t.up(); t.gehe_zu(sx + r * 0.35, sy + r * 0.6); t.down();
    t.circle(r * 0.12);                              // Auge rechts
    t.up(); t.gehe_zu(sx, sy + r * 1.25); t.down();
    t.circle(r * 0.2);                               // ueberraschter "O"-Mund
}

void herz(Turtle& t, double groesse) {
    // Herzkurve: x = 16 sin^3(s), y = -(13 cos s - 5 cos 2s - 2 cos 3s - cos 4s)
    double f = groesse / 32;
    double sx = t.x(), sy = t.y();
    t.color("red");
    for(int i = 0; i <= 100; i++) {
        double s = 2 * std::numbers::pi * i / 100;
        double x = 16 * std::pow(std::sin(s), 3);
        double y = -(13 * std::cos(s) - 5 * std::cos(2 * s) - 2 * std::cos(3 * s) - std::cos(4 * s));
        if(i == 0) {
            t.up(); t.gehe_zu(sx + x * f, sy + y * f); t.down();
        } else {
            t.linie_zu(sx + x * f, sy + y * f);  // Punkt fuer Punkt entlang der Kurve
        }
    }
    t.color("black");
}

int main() {
    Turtle t;
    quadrat(t, 100);
    assert(t.anzahl_linien() == 4);
    assert(std::abs(t.x()) < 1e-9 && std::abs(t.y()) < 1e-9);
    t.up(); t.gehe_zu(-250, 150); t.down();
    dreieck(t, 80);
    t.up(); t.gehe_zu(120, -250); t.down();
    wuerfel(t, 80);
    t.up(); t.gehe_zu(-150, -250); t.down();
    smiley(t, 50);
    t.up(); t.gehe_zu(150, 150); t.down();
    herz(t, 120);
    t.speichere("bild.svg");
    std::cout << t.anzahl_linien() << " Linien in bild.svg gespeichert" << std::endl;
}
