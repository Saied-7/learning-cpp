#include<bits/stdc++.h>
using namespace std;

// Parent class 1
class Father
{
public:
    string fatherName;

    void showFather()
    {
        cout << "Father's name: " << fatherName << endl;
    }
};

// Parent class 2
class Mother
{
public:
    string motherName;

    void showMother()
    {
        cout << "Mother's name: " << motherName << endl;
    }
};

// Child class inherits from both Father and Mother
class Child : public Father, public Mother
{
public:
    string childName;

    void showInfo()
    {
        cout << "Child's name: " << childName << endl;
        showFather();
        showMother();
    }
};

int main()
{
    // Create object of Child
    Child c1;

    // Assign values
    c1.fatherName = "Iqbal";
    c1.motherName = "Saima";
    c1.childName = "Ehtisham";

    // Display information
    c1.showInfo();

    return 0;
}