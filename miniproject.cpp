// Mini project
 #include <iostream>
#include <string>
using namespace std;

// Abstract Class
class ExpenseBase
{
public:
    virtual void show() = 0;
    virtual float getAmt() = 0;
    virtual string getPayer() = 0;
};

// Derived Class -> Polymorphism
class Expense : public ExpenseBase
{
    string title, payer;
    float amount;

public:
    Expense(string t, float a, string p) : title(t), amount(a), payer(p) {}

    void show() override
    {
        cout << title << " - Rs." << amount << " paid by " << payer << endl;
    }
    float getAmt() override { return amount; }
    string getPayer() override { return payer; }
};

// Encapsulation
class Person
{
    string name;
    float paid = 0, balance = 0;

public:
    Person() {}
    Person(string n) { name = n; }

    void addPaid(float x) { paid += x; }
    float getPaid() { return paid; }
    void setBal(float b) { balance = b; }
    float getBal() { return balance; }
    string getName() { return name; }
};

// Manager Class
class Manager
{
    Person p[10];
    ExpenseBase *exp[30];
    int pc = 0, ec = 0;
    float total = 0;

public:
    void addFriend(string n) { p[pc++] = Person(n); }

    string getName(int i) { return p[i - 1].getName(); }

    // overloading
    void addExpense(string t, float a, int payer)
    {
        ExpenseBase *e = new Expense(t, a, getName(payer));
        exp[ec++] = e;
        total += a;
        p[payer - 1].addPaid(a);
    }
    void addExpense(string t, float a)
    {
        ExpenseBase *e = new Expense(t, a, "Group");
        exp[ec++] = e;
        total += a;
    }

    void calc()
    {
        float share = total / pc;
        for (int i = 0; i < pc; i++)
            p[i].setBal(p[i].getPaid() - share);
    }

    void report()
    {
        cout << "\n--- Expense List ---\n";
        for (int i = 0; i < ec; i++)
            exp[i]->show();

        cout << "\nTotal = " << total;
        cout << "\nEach pays = " << (total / pc);

        cout << "\n\n--- Final Balance ---\n";
        for (int i = 0; i < pc; i++)
        {
            float b = p[i].getBal();
            if (b > 0)
                cout << p[i].getName() << " gets Rs." << b << endl;
            else if (b < 0)
                cout << p[i].getName() << " owes Rs." << -b << endl;
            else
                cout << p[i].getName() << " settled\n";
        }
    }
};

int main()
{
    cout << "Smart Expense System\n";
    Manager m;
    int n;
    cout << "Number of friends: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        string nm;
        cout << "Name " << i << ": ";
        cin >> nm;
        m.addFriend(nm);
    }

    string menu[10] = {"Dinner", "Breakfast", "Taxi", "Petrol", "Movie", "Snacks", "Shopping", "HotelRoom", "Drinks", "Other"};

    cout << "\n--- Expense Titles ---\n";
    for (int i = 0; i < 10; i++)
    {
        cout << i + 1 << ". " << menu[i] << endl;
    }

    int e;
    cout << "\nHow many expenses: ";
    cin >> e;
    for (int i = 0; i < e; i++)
    {
        int ch;
        float amt;
        int payer;
        string title;
        cout << "\nEnter choice 1-10: ";
        cin >> ch;

        if (ch >= 1 && ch <= 9)
            title = menu[ch - 1];
        else if (ch == 10)
        {
            cout << "Enter custom: ";
            cin >> title;
        }
        else
            title = "Other";

        cout << "Amount: ";
        cin >> amt;
        cout << "Paid by (0=group,1-" << n << "): ";
        cin >> payer;

        if (payer == 0)
            m.addExpense(title, amt);
        else
            m.addExpense(title, amt, payer);
    }

    m.calc();
    m.report();
}