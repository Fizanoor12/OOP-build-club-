#include <iostream>
using namespace std;

// Base class with pure virtual function
class Shape {
public:
    virtual void area() = 0;
};

// Derived class Circle
class Circle : public Shape {
public:
    int radius = 5;
    void area() override {
        cout << "Circle Area: " << 3.14 * radius * radius << endl;
    }
};

// Derived class Rectangle
class Rectangle : public Shape {
public:
    int length = 4;
    int width = 6;
    void area() override {
        cout << "Rectangle Area: " << length * width << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;

    Shape* s1 = &c;
    Shape* s2 = &r;

    s1->area();
    s2->area();

    return 0;
}