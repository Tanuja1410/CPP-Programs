#include <iostream>
using namespace std;

class Rectangle {
private:
    double length, width;

public:
   
    Rectangle() {
        length = width = 0;
        cout << "Default constructor\n";
        
    }

   
    Rectangle(double side) {
        length = width = side;
        cout << "Square constructor\n";
    }

  
    Rectangle(double l, double w) {
        length = l;
        width = w;
        cout << "Rectangle constructor\n";
    }

   
    double area() { return length * width; }
    double perimeter() { return 2 * (length + width); }
};

int main() {
    Rectangle r1;          // Calls default constructor
    Rectangle r2(5);       // Calls square constructor
    Rectangle r3(10, 6);   // Calls rectangle constructor

    cout << "Area of r2: " << r2.area() << endl;
    cout << "Perimeter of r3: " << r3.perimeter() << endl;

    return 0;
}
