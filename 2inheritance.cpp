// #include <iostream>
// using namespace std;

// class Person { //Base class
//     public:
//     int age;
//     void setAge(int a) {
//         age = a;
//     }

//     void displayAge() {
//         cout << "Age: " << age << endl;
//     }
// };
//  class Student : public Person { //Derived class
//     public: 
//     void displayStudent(int n) {
//         cout << "Student detail:" << endl;
//         displayAge();
//     } 
// };

// class girl : public Student { //Derived class from Student class
//     public:
//     void displaygirl() {
//         cout  << "Student Age: " << endl;
//         displayAge();
//     // displayStudent() 
//     }
// };

// int main() {
//     girl s;
//     s.setAge(18);
//     s.displayStudent(2);
// }




#include <iostream>
using namespace std;

// Base class
class Person {
public:
    void showPerson() {
        cout << "I am a Person." << endl;
    }
};

// Derived class (Level 1)
class Teacher : public Person {
public:
    void showTeacher() {
        cout << "I am a Teacher." << endl;
    }
};

// Derived class (Level 2)
class Student : public Teacher {
public:
    void showStudent() {
        cout << "I am a Student." << endl;
    }
};

int main() {
    Student s;

    s.showPerson();   // From Person class
    s.showTeacher();  // From Teacher class
    s.showStudent();  // From Student class

    return 0;
}
