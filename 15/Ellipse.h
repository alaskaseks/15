#pragma once
#include "Shape.h"

class Ellipse : public Shape
{
private:
    double x, y;
    double width, height;

public:
    Ellipse() : x(0), y(0), width(0), height(0) {}
    Ellipse(double x, double y, double w, double h)
        : x(x), y(y), width(w), height(h) {
    }

    void Show() const override {
        cout << "Ellipse: X=" << x << " Y=" << y
            << " W=" << width << " H=" << height << endl;
    }

    void Save(ofstream& fout) const override {
        fout << "Ellipse " << x << " " << y << " "
            << width << " " << height << "\n";
    }

    void Load(ifstream& fin) override {
        fin >> x >> y >> width >> height;
    }
};
