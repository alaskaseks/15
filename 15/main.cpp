#include <iostream>
#include <fstream>
#include <vector>

#include "Square.h"
#include "Rectangle.h"
#include "Circle.h"
#include "Ellipse.h"

using namespace std;

Shape* CreateEmptyShape(const string& type) {
    if (type == "Square") return new Square();
    if (type == "Rectangle") return new Rectangle();
    if (type == "Circle") return new Circle();
    if (type == "Ellipse") return new Ellipse();
    return nullptr;
}

int main() {
    vector<Shape*> shapes;

    shapes.push_back(new Square(10, 10, 30));     
    shapes.push_back(new Rectangle(5, 5, 40, 20));  
    shapes.push_back(new Circle(50, 50, 15));         
    shapes.push_back(new Ellipse(20, 20, 30, 15));   

    ofstream fout("shapes.txt");
    if (!fout) {
        cout << "Error: Could not open file for writing.\n";
        return 1;
    }

    for (Shape* shape : shapes) {
        shape->Save(fout);
    }

    fout.close();
    for (Shape* shape : shapes)
        delete shape;

    shapes.clear();
    ifstream fin("shapes.txt");
    if (!fin) {
        cout << "Error: Could not open file for reading..\n";
    }

    string type;

    while (fin >> type) {
        Shape* shape = CreateEmptyShape(type);
        if (shape) {
            shape->Load(fin);  
            shapes.push_back(shape);
        }
    }

    fin.close();
    cout << "\nFigures loaded from file:\n";
    for (Shape* shape : shapes) {
        shape->Show();
    }
    for (Shape* shape : shapes)
        delete shape;

    return 0;
}
