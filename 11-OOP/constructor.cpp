#include<bits/stdc++.h>
using namespace std;

// this is a class
class teacher
{
    public:

    // non-parameterized
    teacher () // same name as class no data type needed
    {
        cout<<"Hi, I am a constructor."<<endl; // memory allocation happens when constructor is called
        dept = "Computer science"; // Initialisation for ever created object 
    }
    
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
    teacher t1; // constructor call
    t1.name = "saiyed";
    t1.subject = "math";
    t1.salary = 30000;
    
    cout<<t1.name<<endl<<t1.subject<<endl<<t1.dept<<endl<<t1.salary<<endl;
 return 0;
}
