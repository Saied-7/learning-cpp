#include<bits/stdc++.h>
using namespace std;

// this is a class
class teacher
{
    public:
    // properties
    string name;
    string subject;
    string dept;
    double salary;

    // methods / member function
    void changedep(string newdept)
    {
        dept = newdept;
    }

};


int main()
{
    teacher t1; // crate a object and object name
    t1.name = "saiyed";
    t1.subject = "math";
    t1.dept = "computer science";
    t1.salary = 30000;
    
    cout<<t1.name<<endl<<t1.subject<<endl<<t1.dept<<endl<<t1.salary<<endl;
 return 0;
}
