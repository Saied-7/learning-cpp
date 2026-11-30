#include<bits/stdc++.h>
using namespace std;

// Base class
class Person
{
public:
    string name;

    void showName()
    {
        cout << "Name: " << name << endl;
    }
};

// Derived class 1
class Student : public Person
{
public:
    int roll;

    void showRoll()
    {
        cout << "Roll: " << roll << endl;
    }
};

// Derived class 2
class Teacher : public Person
{
public:
    string subject;

    void showSubject()
    {
        cout << "Subject: " << subject << endl;
    }
};

// Hybrid inheritance
// TeachingAssistant inherits from both Student and Teacher
class TeachingAssistant : public Student, public Teacher
{
public:
    void showInfo()
    {
        showRoll();
        showSubject();
    }
};

int main()
{
    TeachingAssistant t1;

    t1.Student::name = "Said";
    t1.Teacher::name = "Said";

    t1.roll = 101;
    t1.subject = "C++";

    cout << "--- Teaching Assistant Information ---" << endl;

    t1.Student::showName();
    t1.showRoll();
    t1.Teacher::showSubject();

    return 0;
}