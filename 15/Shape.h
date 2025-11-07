#pragma once
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Shape {
public:
    virtual ~Shape() {}

    virtual void Show() const = 0;
    virtual void Save(ofstream& fout) const = 0;
    virtual void Load(ifstream& fin) = 0;
};
