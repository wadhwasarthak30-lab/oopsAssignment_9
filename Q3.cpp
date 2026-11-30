#include <iostream>
using namespace std;

// Q3. Implement a class template Calculator that stores
// two values and provides functions to perform addition,
// subtraction, multiplication, and division.

template <class T>
class Calculator
{
    T a, b;

public:
    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    void display()
    {
        cout << "Addition = " << a + b << endl;
        cout << "Subtraction = " << a - b << endl;
        cout << "Multiplication = " << a * b << endl;

        if (b != 0)
            cout << "Division = " << a / b << endl;
        else
            cout << "Division by zero is not allowed." << endl;
    }
};

int main()
{
    Calculator<int> c(20, 10);

    c.display();

    return 0;
}