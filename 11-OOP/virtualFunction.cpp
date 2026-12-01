// A virtual function is a member function of a base class
// that can be overridden in a derived class.
// It enables runtime polymorphism by allowing the function call
// to be resolved at runtime based on the actual object type.

#include<bits/stdc++.h>
using namespace std;

// Base class
class Animal
{
public:
    // Virtual function
    virtual void sound()
    {
        cout << "Animal makes a sound" << endl;
    }
};

// Derived class
class Dog : public Animal
{
public:
    // Overrides the virtual function
    void sound() override
    {
        cout << "Dog barks" << endl;
    }
};

int main()
{
    Animal a;
    Dog d;

    a.sound();  // Calls the base class function
    d.sound();  // Calls the derived class function

    return 0;
}