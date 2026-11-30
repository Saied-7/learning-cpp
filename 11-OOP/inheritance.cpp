#include<bits/stdc++.h>
using namespace std;

// Inheritance:
// Inheritance allows one class to acquire the properties and functions
// of another class.
// The existing class is called the Base (Parent) class,
// and the new class is called the Derived (Child) class.

// Parent (Base) class
class person
{
public:
    string name;
    int age;

    // Default constructor
    person()
    {
        name = "";
        age = 0;
    }
};

// Child (Derived) class
// student inherits the properties of person
class student : public person
{
public:
    int rollno;

    // Function to display student information
    void getinfo()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll: " << rollno << endl;
    }
};

int main()
{
    // Creating object of the child class
    student s1;

    // Assigning values to inherited properties
    s1.name = "Saiyed";
    s1.age = 21;

    // Assigning child class property
    s1.rollno = 260246009;

    // Calling member function
    s1.getinfo();

    return 0;
}