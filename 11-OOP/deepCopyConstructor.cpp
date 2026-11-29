#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int *age;

    // Normal constructor
    Student(int a)
    {
        age = new int;
        *age = a;
    }

    // Deep Copy Constructor
    Student(const Student &obj)
    {
        age = new int;       // Create new heap memory
        *age = *obj.age;     // Copy the value
    }

    void display()
    {
        cout << "Age: " << *age << endl;
    }
};

int main()
{
    Student s1(20);

    Student s2(s1);  // Deep copy

    s2.display();

    *s2.age = 25;

    s1.display();
    s2.display();

    return 0;
}