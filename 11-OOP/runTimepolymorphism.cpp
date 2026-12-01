#include<bits/stdc++.h>
using namespace std;

// Base class
class Animal
{
public:
    // Virtual function
    void sound()
    {
        cout << "Animal makes a sound" << endl;
    }
};

// Derived class
class Dog : public Animal
{
public:
    // Overrides the base class function
    void sound() 
    {
        cout << "Dog barks" << endl;
    }
};

int main()
{
    Animal a;  // Base class object
    Dog d;     // Derived class object

    a.sound();  // Calls Animal's sound()
    d.sound();  // Calls Dog's sound()

    return 0;
}