// #include<iostream>
// using namespace std;
// int main() {
//     class point {
//         private:
//         int x,y;
//         public:
//         point (); 
//         x(0),y(0) {}
//         point (int initial x, int initial y 0;
//         point.x = initial x, int initial y) {}
//         friend iostream & operator << (iostream) & output, cont point & p);
//         friend istream & operators>> (istream & input point & p);
//     };
//     ostream & operation <<(ostream & output,const point & p) {
//         output<<"c"<<p.x<<","<<p.y<<"";
//         return output;
//     }
//     cout<<"Enter x and y coordinators";
//     input>>p.x>>p.y;
//     return input;
//     }
//     int main() {
//         point p(10,20);
//         point p2;
//         cout<<"point p1 is: "<<p1<<endl;
//         cin>>p2;
//         cout<<"point p2 is: "<<p2<<endl;
//         return 0;

//     }


#include <iostream>
using namespace std;

class Point {
private:
    int x, y;  // coordinates

public:
    // Default constructor
    Point() : x(0), y(0) {}

    // Overload extraction operator (>>) for input
    friend istream& operator>>(istream &in, Point &p) {
        cout << "Enter X coordinate: ";
        in >> p.x;
        cout << "Enter Y coordinate: ";
        in >> p.y;
        return in;
    }

    // Overload insertion operator (<<) for output
    friend ostream& operator<<(ostream &out, const Point &p) {
        out << "(" << p.x << ", " << p.y << ")";
        return out;
    }
};

int main() {
    Point p1, p2;

    cout << "Enter first point:\n";
    cin >> p1;

    cout << "\nEnter second point:\n";
    cin >> p2;

    cout << "\nYou entered the points:\n";
    cout << "Point 1 = " << p1 << endl;
    cout << "Point 2 = " << p2 << endl;

    return 0;
}
