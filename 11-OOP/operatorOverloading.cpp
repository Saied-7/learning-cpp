#include<bits/stdc++.h>
using namespace std;

class Number
{
public:
    int value;

    Number(int value)
    {
        this->value = value;
    }

    // Operator overloading (+)
    Number operator+(Number obj)
    {
        Number temp(0);
        temp.value = this->value + obj.value;
        return temp;
    }
};

int main()
{
    Number n1(10);
    Number n2(20);

    // Calls the overloaded + operator
    Number n3 = n1 + n2;

    cout << n3.value << endl;

    return 0;
}