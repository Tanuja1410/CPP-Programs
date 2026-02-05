#include <iostream>
#include <vector>
#include <list>
#include <map>
#include <string>
using namespace std;
template <typename T>
T getMax(T a, T b) {
    return (a > b) ? a : b;
}
void demonstrateVector() {
    cout << "\n Vector Example" << endl;
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << "Vector elements: ";
    for (int i : v)
        cout << i << " ";

    v.pop_back();

    cout << "\nAfter pop_back(): ";
    for (int i : v)
        cout << i << " ";
    cout << endl;
}

void demonstrateList() {
    cout << "\n=== List Example ===" << endl;
    list<string> names;
    names.push_back("Riya");
    names.push_back("Amit");
    names.push_front("Meena");

    cout << "List elements: ";
    for (string s : names)
        cout << s << " ";
    names.pop_front();

    cout << "\nAfter pop_front(): ";
    for (string s : names)
        cout << s << " ";
    cout << endl;
}

void demonstrateMap() {
    cout << "\nMap Example " << endl;
    map<int, string> students;
    students[101] = "Rohit";
    students[102] = "Ankita";
    students[103] = "Madhuri";

    cout << "Map elements:\n";
    for (auto &p : students)
        cout << "Roll No: " << p.first << " -> Name: " << p.second << endl;
    cout << "Student with Roll No 102: " << students[102] << endl;
    students.erase(101);
    cout << "After erasing Roll No 101:\n";
    for (auto &p : students)
        cout << p.first << " -> " << p.second << endl;
}
int main() {
    cout << " Template Function Example" << endl;

    int a = 10, b = 25;
    double x = 3.14, y = 2.72;

    cout << "Max of " << a << " and " << b << " = " << getMax(a, b) << endl;
    cout << "Max of " << x << " and " << y << " = " << getMax(x, y) << endl;

    demonstrateVector();
    demonstrateList();
    demonstrateMap();

    return 0;
}