#pragma once
#include "Shape.h"

class Circle : public Shape
{
private:
    double x, y;
    double radius;

public:
    Circle() : x(0), y(0), radius(0) {}
    Circle(double x, double y, double r)
        : x(x), y(y), radius(r) {
    }

    void Show() const override {
        cout << "Circle: X=" << x << " Y=" << y
            << " R=" << radius << endl;
    }

    void Save(ofstream& fout) const override {
        fout << "Circle " << x << " " << y << " " << radius << "\n";
    }

    void Load(ifstream& fin) override {
        fin >> x >> y >> radius;
    }
};
