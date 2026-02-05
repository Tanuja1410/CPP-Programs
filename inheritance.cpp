// #include <iostream>
// using namespace std;

// class Person { //Base class
// public:
//     int age;
//     void setAge(int a) {
//         age = a;
//     }

//     void displayAge() {
//         cout << "Age: " << age << endl;
//     }
// };

// class Student : public Person { //Derived class
//  public:
//     void displayStudent() {
//         cout << "Student age:" << endl;
//         displayAge();  
//     }
// };

// class Teacher : public Person { //Derived class
//  public: 
//     void displayTeacher()  {
//         cout << "Teacher age:" << endl;
//         displayAge();
//     }

// };

// int main() {
//     Student s;
//     s.setAge(18);      
//     s.displayStudent();

//     return 0;
// }



#include <iostream>
using namespace std;

class student { //Base class
public:
    int age;
    void setAge(int a) {
        age = a;
    }

    void displayAge() {
        cout << "Age: " << age << endl;
    }
};

class testclass : public student { //Derived class
 public:
    void displayStudent() {
        cout << "Student age:" << endl;
        displayAge();  
    }
};

class  result: public testclass { //Derived class
 public: 
    void displayTeacher()  {
        cout << "Teacher age:" << endl;
        displayAge();
    }

};

int main() {
    Student s;
    s.setAge(18);      
    s.displayStudent();

    return 0;
}
