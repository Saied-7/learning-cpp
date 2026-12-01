
#include <bits/stdc++.h>
using namespace std;

// ==================================================
// 1. ABSTRACT CLASS
// ==================================================

// Person is an abstract class because it contains
// a pure virtual function.
class Person
{
protected:
    string name; // Protected data: accessible in derived classes

private:
    // Static variable shared by all Person objects
    static int totalCreated;

public:
    // Constructor
    Person(string name)
    {
        this->name = name;

        // Increase the total whenever a Person object is created
        totalCreated++;
    }

    // Pure virtual function
    // Makes Person an abstract class
    virtual void role() = 0;

    // Virtual destructor
    // Ensures proper destruction of derived objects
    virtual ~Person()
    {
        // Destructor executes when an object is destroyed
    }

    // Static member function
    // Can be called using the class name
    static int getTotalCreated()
    {
        return totalCreated;
    }
};

// Initialize the static variable outside the class
int Person::totalCreated = 0;


// ==================================================
// 2. INHERITANCE + ENCAPSULATION
// ==================================================

// Student inherits from Person
class Student : public Person
{
private:
    // Private data members (Encapsulation)
    int roll;
    double marks;

public:

    // Default constructor
    Student() : Person("Unknown")
    {
        roll = 0;
        marks = 0;
    }

    // Parameterized constructor
    Student(string name, int roll, double marks)
        : Person(name)
    {
        this->roll = roll;
        this->marks = marks;
    }

    // Function overloading
    // Same function name but different parameter lists

    int add(int a, int b)
    {
        return a + b;
    }

    double add(double a, double b)
    {
        return a + b;
    }

    // Getter function for roll
    int getRoll()
    {
        return roll;
    }

    // Getter function for marks
    double getMarks()
    {
        return marks;
    }

    // Display student information
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Roll: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }

    // Virtual function overriding
    // Implements the pure virtual function from Person
    void role() override
    {
        cout << "I am a Student" << endl;
    }

    // Operator overloading
    // Overloads the + operator to add two students' marks
    int operator+(Student &obj)
    {
        return this->marks + obj.marks;
    }
};


// ==================================================
// 3. MULTILEVEL INHERITANCE
// ==================================================

// GraduateStudent inherits from Student
// Student already inherits from Person
// Therefore: Person -> Student -> GraduateStudent
class GraduateStudent : public Student
{
public:

    // Constructor
    GraduateStudent(string name, int roll, double marks)
        : Student(name, roll, marks)
    {
    }

    // Function overriding
    // Replaces Student's role() implementation
    void role() override
    {
        cout << "I am a Graduate Student" << endl;
    }
};


// ==================================================
// 4. MAIN FUNCTION
// ==================================================

int main()
{
    // Creating objects (Class & Object)
    Student s1; // Calls default constructor

    Student s2("Rahim", 101, 85.5); // Parameterized constructor
    Student s3("Karim", 102, 90.0);

    GraduateStudent g1("Sakib", 103, 95.0);

    cout << "===== Student Information =====" << endl;

    // Accessing public member function using objects
    s2.display();

    cout << endl;

    // ------------------------------------------------
    // Function Overloading
    // ------------------------------------------------

    cout << "Integer Addition: " << s2.add(10, 20) << endl;

    cout << "Double Addition: " << s2.add(2.5, 3.5) << endl;

    // ------------------------------------------------
    // Operator Overloading
    // ------------------------------------------------

    // Adds marks of s2 and s3 using the overloaded + operator
    cout << "Combined Marks: " << s2 + s3 << endl;

    // ------------------------------------------------
    // Runtime Polymorphism
    // ------------------------------------------------

    // Base class reference refers to a Student object
    Person &p1 = s2;

    // Calls Student's role() at runtime
    p1.role();

    // Base class reference refers to a GraduateStudent object
    Person &p2 = g1;

    // Calls GraduateStudent's role() at runtime
    p2.role();

    // ------------------------------------------------
    // Static Member
    // ------------------------------------------------

    // Accessing static function using the class name
    cout << "Total Objects Created: "
         << Person::getTotalCreated() << endl;

    return 0;
}
