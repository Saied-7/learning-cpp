#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int *age;

    Student(int a)
    {
        age = new int;
        *age = a;
    }

    // Copy constructor
    Student(const Student &obj)
    {
        age = new int;
        *age = *obj.age;
    }

    void display()
    {
        cout << "Age: " << *age << endl;
    }
};

int main()
{
    Student s1(20);

    Student s2(s1);  // Copy constructor

    s1.display();
    s2.display();

    return 0;
}