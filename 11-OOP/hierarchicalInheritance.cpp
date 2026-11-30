#include<bits/stdc++.h>
using namespace std;

// Base (Parent) class
class Person
{
public:
    string name;
    int age;

    void showPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived (Child) class 1
class Student : public Person
{
public:
    int roll;

    void showStudent()
    {
        cout << "Roll: " << roll << endl;
    }
};

// Derived (Child) class 2
class Teacher : public Person
{
public:
    string subject;

    void showTeacher()
    {
        cout << "Subject: " << subject << endl;
    }
};

int main()
{
    // Student object
    Student s1;
    s1.name = "Said";
    s1.age = 21;
    s1.roll = 101;

    cout << "--- Student Information ---" << endl;
    s1.showPerson();   // Inherited from Person
    s1.showStudent();  // Student's own function

    cout << endl;

    // Teacher object
    Teacher t1;
    t1.name = "Rahim";
    t1.age = 35;
    t1.subject = "C++";

    cout << "--- Teacher Information ---" << endl;
    t1.showPerson();   // Inherited from Person
    t1.showTeacher();  // Teacher's own function

    return 0;
}