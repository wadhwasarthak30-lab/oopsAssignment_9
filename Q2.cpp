#include <iostream>
using namespace std;

// Q2. Write a function template swapValues() to exchange
// two values. Demonstrate it using integers and characters.

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 10, y = 20;

    cout << "Before swapping: " << x << " " << y << endl;

    swapValues(x, y);

    cout << "After swapping: " << x << " " << y << endl;

    char a = 'A', b = 'B';

    cout << "Before swapping: " << a << " " << b << endl;

    swapValues(a, b);

    cout << "After swapping: " << a << " " << b << endl;

    return 0;
}