#pragma once
#include "Shape.h"

class Square : public Shape
{
private:
    double x, y;
    double side;

public:
    Square() : x(0), y(0), side(0) {}
    Square(double x, double y, double side)
        : x(x), y(y), side(side) {
    }

    void Show() const override {
        cout << "Square: X=" << x << " Y=" << y
            << " Side=" << side << endl;
    }

    void Save(ofstream& fout) const override {
        fout << "Square " << x << " " << y << " " << side << "\n";
    }

    void Load(ifstream& fin) override {
        fin >> x >> y >> side;
    }
};
