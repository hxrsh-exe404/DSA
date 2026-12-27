#include <iostream>
using namespace std;


class Student{          // student is a new DataType
    public:
        string name;
        int roll;
        float cgpa;
        int marks[5];
};

int main() {
    Student s1;
    s1.name = "hxrsh";
    // s1.cgpa = 8.2;
    s1.roll = 42;
    cout<<"ENter the hxrsh rollno. : "<<endl;
    cin>>s1.cgpa;

    Student s2;
    s2.name = "esa";
    s2.cgpa = 9.2;
    s2.roll = 43;


    cout<<s1.name<<" " <<s1.cgpa<< " "<<" "<< s1.roll<<endl;
    cout<<s2.name<<" " <<s2.cgpa<< " "<<" "<< s2.roll<<endl;
    return 0;
}