#include <iostream>
using namespace std;

// Base class
class Employee {
public:
    string name;

    Employee(string n) : name(n) {}

    // Virtual function to calculate salary
    virtual double calculateSalary() = 0; // pure virtual function

    // Virtual destructor (good practice)
    virtual ~Employee() {}
};

// Derived class for salaried employee
class SalariedEmployee : public Employee {
    double monthlySalary;

public:
    SalariedEmployee(string n, double salary) : Employee(n), monthlySalary(salary) {}

    double calculateSalary() override {
        return monthlySalary;
    }
};

// Derived class for hourly employee
class HourlyEmployee : public Employee {
    double hoursWorked;
    double hourlyRate;

public:
    HourlyEmployee(string n, double hours, double rate)
        : Employee(n), hoursWorked(hours), hourlyRate(rate) {}

    double calculateSalary() override {
        return hoursWorked * hourlyRate;
    }
};

// Derived class for commissioned employee
class CommissionedEmployee : public Employee {
    double baseSalary;
    double commissionRate;
    double sales;

public:
    CommissionedEmployee(string n, double base, double rate, double totalSales)
        : Employee(n), baseSalary(base), commissionRate(rate), sales(totalSales) {}

    double calculateSalary() override {
        return baseSalary + (commissionRate * sales);
    }
};

int main() {
    // Creating employee objects
    Employee* e1 = new SalariedEmployee("Amit", 30000);
    Employee* e2 = new HourlyEmployee("Sneha", 160, 200);
    Employee* e3 = new CommissionedEmployee("Ravi", 20000, 0.10, 500000);

    // Displaying calculated salaries
    cout << "Employee: " << e1->name << " | Salary: " << e1->calculateSalary() << endl;
    cout << "Employee: " << e2->name << " | Salary: " << e2->calculateSalary() << endl;
    cout << "Employee: " << e3->name << " | Salary: " << e3->calculateSalary() << endl;

    // Clean up
    delete e1;
    delete e2;
    delete e3;

    return 0;
}
