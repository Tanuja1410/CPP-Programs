#include <iostream>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};

int main() {
    
    Student s1;

    cout << "Enter Roll No: ";
    cin >> s1.rollNo;

    cout << "Enter Name: ";
    cin >> s1.name;

    cout << "Enter Marks: ";
    cin >> s1.marks;

    cout << "\n Student Details \n";
    cout << "Roll No: " << s1.rollNo << endl;
    cout << "Name   : " << s1.name << endl;
    cout << "Marks  : " << s1.marks << endl;

    return 0;
}
