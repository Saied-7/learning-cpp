#include<bits/stdc++.h>
using namespace std;

class teacher
{
    public:

    // Parameterized constructor
    teacher(string name, string subject, string dept, double salary)
    {
        // this->name means current object's name variable same as *(this).name
        // name means the parameter named name

        this->name = name;
        this->subject = subject;
        this->dept = dept;
        this->salary = salary;
    }

    // Class variables
    string name;
    string subject;
    string dept;
    double salary;

};

int main()
{
    // Creating object
    teacher t1("Saiyed", "Math", "CSE", 30000);

    cout<<t1.name<<endl;
    cout<<t1.subject<<endl;
    cout<<t1.dept<<endl;
    cout<<t1.salary<<endl;

    return 0;
}