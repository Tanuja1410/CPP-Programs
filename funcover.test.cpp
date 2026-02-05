// create student database and use concept of constructor and destructor accept the value from user
//  demonstrate the concept of function overloading called
//  demonstrate all the visibility mode of a class

#include <iostream>
using namespace std;

class calci
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int add1(float a, float b)
    {
        return a + b;
    }

    
};

int main()
{
    calci m;
    cout << "Addition of number is:" << m.add(14, 10) << endl;
    cout << "Addition of number is:" << m.add1(12.51, 10.72) << endl;
    
    return 0;
}


// #include <iostream>
// using namespace std;

// class Area{
// public:
   
//     int rect(int l,int b) {
//         return  l*b ;
//     }

   
//     int sqau(int s) {
//         return s*s;
//     }

//     double cir(double a) {
//         return 3.14*a*a;
//     }

//     };

// int main() {
//     Area m;
//     cout << "Area of rectangle: " << m.rect(5, 10) << endl;
//     cout << "Area of sqaure: " << m.sqau(4) << endl;
//     cout << "Area of circle: " << m.cir(2.5) << endl;
//     return 0;
// }
