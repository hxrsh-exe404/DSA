#include <iostream>
using namespace std;

class Student
{
private:
    float marks;

public:
    int roll;
    string name;

    Student()
    {
        cout << "Default constructor called" << endl;
    }

    Student(int r, string n, float m)
    {
        roll = r;
        name = n;
        marks = m;
    }

    void display(){
        cout<<"Roll no. : "<<roll<<endl;
        cout<<"Name : "<<name<<endl;
        cout<<"Marks : "<<marks<<endl;
    }

    float getMarks(){           // getter function used for access the private data members of the class
        return marks;
    }

    void setmarks(float m){     // setter function used for access the private data members of the class
        marks = m;
    }
};

int main()
{
    Student s1(42, "hxrsh", 99.5); // parameterized constructor called
    // s1.marks = 55; // bcz its private so we cnt chnged the value
    Student s2; // default constructor called
    s2.roll = 43;
    s2.name = "esa";
    // s2.marks = 35.5;   // bcz its private

    s1.display();       // here we display the private value also 
    cout<<"Marks of s1 using getter : "<<s1.getMarks()<<endl; // here we access the private value using getter function

    s1.setmarks(95.5); // here we set the private value using setter function
    cout<<"Marks of s1 after changing using setter : "<<s1.getMarks()<<endl; // here we access the private value using getter function
    return 0;
}

// Access Modifier : public, private, protected
// public : can access anywhere in the program
// private : can access only inside the class
// internally we can use a private
// getter and setter function used for access the private data members of the class