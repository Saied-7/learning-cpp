#include<bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;

    // Non-parameterized constructor
    Student()
    {
        cout << "Non-parameterized constructor" << endl;
    }

    // Parameterized constructor
    Student(string name)
    {
        this->name = name;
        cout << "Parameterized constructor" << endl;
    }
};

int main()
{
    // Constructor overloading (Compile-time polymorphism)
    // The compiler selects the constructor based on the arguments

    Student s1;           // Calls the non-parameterized constructor
    Student s2("Saeed"); // Calls the parameterized constructor

    return 0;
}