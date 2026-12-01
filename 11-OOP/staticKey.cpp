#include<bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;

    // Static variable shared by all objects
    static int count;

    Student(string name)
    {
        this->name = name;

        // Increases count whenever a new object is created
        count++;
    }

    void display()
    {
        cout << "Name: " << name << endl;
    }
};

// Definition and initialization of static variable
int Student::count = 0;

int main()
{
    Student s1("Rahim");
    Student s2("Karim");
    Student s3("Sakib");

    s1.display();
    s2.display();
    s3.display();

    // Accessing static variable using class name
    cout << "Total students: " << Student::count << endl;

    return 0;
}