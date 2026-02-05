#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    // Virtual function for area calculation
    virtual void area() {
        cout << "Area of shape cannot be determined." << endl;
    }
};
                                                         
// Derived class for Circle
class Circle : public Shape {
    float radius;
public:
    Circle(float r) { 
        
        radius = r;
    }

    // Overriding area() for Circle
    void area() override {
        float a = 3.14159 * radius * radius;
        cout << "Area of Circle = " << a << endl;
    }
};

// Derived class for Rectangle
class Rectangle : public Shape {
    float length, breadth;
public:
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
    }

    // Overriding area() for Rectangle
    void area() override {
        float a = length * breadth;
        cout << "Area of Rectangle = " << a << endl;
    }
};

// Main function
int main() {
    Shape *s; // base class pointer

    Circle c(5);        // radius = 5
    Rectangle r(4, 6);  // length = 4, breadth = 6

    // Using base class pointer for Circle
    s = &c;
    s->area();

    // Using base class pointer for Rectangle
    s = &r;
    s->area();

    return 0;
}
