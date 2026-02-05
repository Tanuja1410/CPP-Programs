#include <iostream>
#include <string>
using namespace std;
class InvalidAgeException {
public:
    string message;
    InvalidAgeException(string msg) {
        message = msg;
    }
};
class Person {
private:
    string name;
    int age;

public:
    void getData() {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        if (age <= 0 || age > 120) {
            throw InvalidAgeException("Invalid age entered! Age must be between 1 and 120.");
        }
    }

    void display() {
        cout << "\nName: " << name;
        cout << "\nAge: " << age << endl;
    }
};
void divide(int a, int b) {
    if (b == 0) {
        throw runtime_error("Error: Division by zero!");
    } else {
        cout << "Result of division: " << (float)a / b << endl;
    }
}

int main() {
    cout << "Division Example " << endl;
    int num1, num2;
    cout << "Enter numerator: ";
    cin >> num1;
    cout << "Enter denominator: ";
    cin >> num2;

    try {
        divide(num1, num2);
    } catch (runtime_error &e) {
        cout << e.what() << endl;
    }

    cin.ignore();
    cout << "\nPerson Age Validation Example" << endl;
    Person p;

    try {
        p.getData();
        p.display();
    } catch (InvalidAgeException &e) {
        cout << e.message << endl;
    }

    cout << "\nProgram executed successfully." << endl;
    return 0;
}

