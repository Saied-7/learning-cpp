#include<bits/stdc++.h>
using namespace std;

class teacher
{
    public:

    // Parameterized constructor
    teacher(string n, string s, string d, double sal)
    {
        cout<<"Hi, I am a constructor."<<endl;

        // Assigning parameter values to class variables
        name = n;       
        subject = s;    
        dept = d;        
        salary = sal;   
    }

    // Data members (variables belonging to the class)
    string name;
    string subject;
    string dept;
    double salary;

};

int main()
{
    // Creating an object and passing values to the constructor
    teacher t1("Saiyed", "Math", "Computer Science", 30000);

    cout<<t1.name<<endl;
    cout<<t1.subject<<endl;
    cout<<t1.dept<<endl;
    cout<<t1.salary<<endl;

    return 0;
}