#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int age;

    // Normal constructor
    Student(string n, int a)
    {
        name = n;
        age = a;
    }

    // Copy constructor
    Student(Student &copy)
    {
        name = copy.name;
        age = copy.age;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main()
{
    Student s1("Saeed", 20);

    // Copying s1 into s2
    Student s2(s1);

    s2.display();

    return 0;
}