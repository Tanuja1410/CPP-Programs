#include <iostream>
using namespace std;

int main() {
    const float PI = 3.14159;  
    float radius, area, circumference;

    cout << "Enter radius of circle: ";
    cin >> radius;

    
    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    cout << "Area of circle = " << area << endl;
    cout << "Circumference of circle = " << circumference << endl;

    return 0;
}



