// Encepsulation 
#include<bits/stdc++.h>
using namespace std;

class teacher
{
    //properties and methods are wrapping up in class

    private:
    // data hiding
    double salary;

    public:
    // properties
    string name;
    string subject;
    string dept;

    // methods / member function
    void changedep(string newdept)
    {
        dept = newdept;
    }

    // setter
    void setsalary(double s)
    {
        salary = s;
    }

    // getter
    double getsalary()
    {
        return salary;
    }


};


int main()
{
    teacher t1; // crate a object and object name
    t1.name = "saiyed";
    t1.subject = "math";
    t1.dept = "computer science";
    t1.setsalary(400000);
    
    cout<<t1.name<<endl<<t1.subject<<endl<<t1.dept<<endl<<t1.getsalary()<<endl;
 return 0;
}
