#include <iostream>
using namespace std;

int main()
{
    int a = 14;
    int b = 10;
    int choice; // For the main menu choice

    cout << "a = " << a << ", b = " << b << endl;
    cout << "1. Arithmetic\n2. Relational\n3. Logical\n4. Bitwise\n";
    cout << "5. Assignment\n6. Increment/Decrement\n7. Ternary\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1)
    {
        // Arithmetic Operators
        int c;
        cout << "\nChoose operation:\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Modulus (%)\n";

        cout << "Enter your choice (1-5): ";
        cin >> c;

        switch (c)
        {
        case 1: cout << "a + b = " << a + b << endl; break;
        case 2: cout << "a - b = " << a - b << endl; break;
        case 3: cout << "a * b = " << a * b << endl; break;
        case 4: (b != 0) ? cout << "a / b = " << a / b << endl : cout << "Error: Division by zero!" << endl; break;
        case 5: (b != 0) ? cout << "a % b = " << a % b << endl : cout << "Error: Modulus by zero!" << endl; break;
        default: cout << "Invalid choice for Arithmetic operation!" << endl;
        }
    }
    else if (choice == 2)
    {
        // Relational Operators
        int d;
        cout << "\nChoose relational operation:\n";
        cout << "1. Equal to (==)\n";
        cout << "2. Greater than (>)\n";
        cout << "3. Less than (<)\n";
        cout << "4. Greater than or equal to (>=)\n";
        cout << "5. Less than or equal to (<=)\n";
        cout << "6. Not equal to (!=)\n";
        cout << "Enter your choice (1-6): ";
        cin >> d;

        cout << "Result (0 for false, 1 for true):\n";
        switch (d)
        {
        case 1: cout << "a == b: " << (a == b) << endl; break;
        case 2: cout << "a > b: " << (a > b) << endl; break;
        case 3: cout << "a < b: " << (a < b) << endl; break;
        case 4: cout << "a >= b: " << (a >= b) << endl; break;
        case 5: cout << "a <= b: " << (a <= b) << endl; break;
        case 6: cout << "a != b: " << (a != b) << endl; break;
        default: cout << "Invalid choice for Relational operation!" << endl;
        }
    }
    else if (choice == 3)
    {
        // Logical Operators
        int e;
        cout << "\nChoose logical operation:\n";
        cout << "1. Logical AND (a && b)\n";
        cout << "2. Logical OR  (a || b)\n";
        cout << "3. Logical NOT (!a)\n";
        cout << "Enter your choice (1-3): ";
        cin >> e;

        cout << "Result (0 for false, 1 for true):\n";
        switch (e)
        {
        case 1: cout << "a && b: " << (a && b) << endl; break;
        case 2: cout << "a || b: " << (a || b) << endl; break;
        case 3: cout << "!a: " << (!a) << endl; break;
        default: cout << "Invalid choice for Logical operation!" << endl;
        }
    }
    else if (choice == 4)
    {
        // Bitwise Operators
        int f;
        cout << "\nChoose bitwise operation:\n";
        cout << "1. Bitwise AND (a & b)\n";
        cout << "2. Bitwise OR  (a | b)\n";
        cout << "3. Bitwise XOR (a ^ b)\n";
        cout << "4. Bitwise NOT (~a)\n";
        cout << "5. Left Shift (a << 2)\n";
        cout << "6. Right Shift (a >> 2)\n";
        cout << "Enter your choice (1-6): ";
        cin >> f;

        switch (f)
        {
        case 1: cout << "a & b = " << (a & b) << endl; break;
        case 2: cout << "a | b = " << (a | b) << endl; break;
        case 3: cout << "a ^ b = " << (a ^ b) << endl; break;
        case 4: cout << "~a = " << (~a) << endl; break;
        case 5: cout << "a << 2 = " << (a << 2) << endl; break;
        case 6: cout << "a >> 2 = " << (a >> 2) << endl; break;
        default: cout << "Invalid choice for Bitwise operation!" << endl;
        }
    }
    else if (choice == 5)
    {
        // Assignment Operators
        int x = 20;
        cout << "\nAssignment Operators (x = 20 initially):\n";
        cout << "x = " << x << endl;
        x += a; cout << "x += a : " << x << endl;
        x = 20; x -= b; cout << "x -= b : " << x << endl;
        x = 20; x *= 2; cout << "x *= 2 : " << x << endl;
        x = 20; if (b != 0) { x /= b; cout << "x /= b : " << x << endl; } else cout << "Cannot divide by 0\n";
        x = 20; if (b != 0) { x %= b; cout << "x %= b : " << x << endl; } else cout << "Cannot modulus by 0\n";
    }
    else if (choice == 6)
    {
        // Increment/Decrement Operators
        int val = 5;
        cout << "\nIncrement/Decrement Operators (val = 5 initially):\n";
        cout << "val: " << val << endl;
        cout << "val++ (post-increment): " << val++ << " (val is now " << val << ")\n";
        val = 5;
        cout << "++val (pre-increment): " << ++val << " (val is now " << val << ")\n";
        val = 5;
        cout << "val-- (post-decrement): " << val-- << " (val is now " << val << ")\n";
        val = 5;
        cout << "--val (pre-decrement): " << --val << " (val is now " << val << ")\n";
    }
    else if (choice == 7)
    {
        // Ternary Operator
        cout << "\nTernary Operator:\n";
        string result = (a > b) ? "a is greater than b" : "b is greater than or equal to a";
        cout << result << endl;
        int max_val = (a > b) ? a : b;
        cout << "Max value between a and b: " << max_val << endl;
    }
    else
    {
        cout << "Invalid main menu choice!\n";
    }

    return 0;
}
