#include<bits/stdc++.h>
using namespace std;

// Function Overloading (Compile-time Polymorphism)

class Calculator
{
public:

    // Function with one integer parameter
    int add(int a, int b)
    {
        return a + b;
    }

    // Same function name, but different parameter types
    double add(double a, double b)
    {
        return a + b;
    }

    // Same function name, but different number of parameters
    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

int main()
{
    Calculator obj;

    // Calls add(int, int)
    cout << obj.add(10, 20) << endl;

    // Calls add(double, double)
    cout << obj.add(2.5, 3.5) << endl;

    // Calls add(int, int, int)
    cout << obj.add(10, 20, 30) << endl;

    return 0;
}