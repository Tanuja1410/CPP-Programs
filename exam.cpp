#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int roll;
    string name;
    float marks;

    // Write data to file
    ofstream file("student.txt");
    cout << "Enter Roll No, Name and Marks: ";
    cin >> roll >> name >> marks;
    file << roll << " " << name << " " << marks << " " ;
    file.close();

    // Read data from file
    ifstream infile("student.txt");
    infile >> roll >> name >> marks;
    infile.close();

    cout << "\nData from file:\n";
    cout << "Roll No: " << roll << endl;
    cout << "Name: " << name << endl;
    cout << "Marks: " << marks << endl;

    return 0;
}
