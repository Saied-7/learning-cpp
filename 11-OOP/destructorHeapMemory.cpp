#include <iostream>
using namespace std;

class Student
{
public:
    int* age;

    Student(int a)
    {
        age = new int;
        *age = a;

        cout << "Memory allocated" << endl;
    }

    // Destructor
    ~Student()
    {
        delete age;
        cout << "Memory released" << endl;
    }

    void display()
    {
        cout << "Age: " << *age << endl;
    }
};

int main()
{
    Student s1(20);

    s1.display();

    return 0;
}