#include <iostream>
using namespace std;

// Q1. Write a function template maximum() that accepts
// two values and returns the greater value.
// Test it with integers and floating-point numbers.

template <class T>
T maximum(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    cout << "Maximum Integer = " << maximum(10, 20) << endl;

    cout << "Maximum Float = " << maximum(5.5, 2.5);

    return 0;
}