#include <iostream>
using namespace std;

class Area{
public:
   
    int rect(int l,int b) {
        return  l*b ;
    }

   
    int sqau(int s) {
        return s*s;
    }

    double cir(double a) {
        return 3.14*a*a;
    }

    int tri(int b, int h) {
        return 0.5*b*h;
    }
};

int main() {
    Area m;
    cout << "Area of rectangle: " << m.rect(5, 10) << endl;
    cout << "Area of sqaure: " << m.sqau(4) << endl;
    cout << "Area of circle: " << m.cir(2.5) << endl;
    cout << "Area of triangle: " << m.tri(4, 6) << endl;
    return 0;
}
