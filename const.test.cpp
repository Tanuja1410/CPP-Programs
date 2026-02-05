// create student database and use concept of constructor and destructor accept the value from user
//  demonstrate the concept of function overloading called
//  demonstrate all the visibility mode of a class



#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int roll;
    int marks;

public:
    Student() {
        cout << "\nEnter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nName of student: " << name;
        cout << "\nRoll Number of student: " << roll;
        cout << "\nMarks of student: " << marks << endl;
    }

    ~Student() {
        cout << "\nDestructor called for " << name << endl;
    }
};

int main() {
    Student s1;  
    s1.display(); 

    return 0;
}

