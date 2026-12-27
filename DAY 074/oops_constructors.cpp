#include <iostream>
using namespace std;


class Student{          // student is a new DataType
    public:
        string name;
        int roll;
        float cgpa;
        int marks[5];

        // constructor is a special member function which is automatically called when an object is created
        // constructor name is same as class name
        // constructor used for a initialization of data members before tht we used as a s1.name = "hxrsh"; s1.cgpa = 8.2; s1.roll = 42; like this we can initialize data members but now we use constructor for that
        // Student(){} which is alreday in class Student{} so we dont need to write it again
        // and default constructor used for calling a values like s1.name = "hxrsh"; s1.cgpa = 8.2; s1.roll = 42; also
        // make a default constructor for used both method to initialize data members and also for parameterized constructor to initialize data members with values
        
        
        Student(){      // default constructor
         
        }
        
        Student(string s, int r, float g){      // parameterized constructor
            name = s;
            roll = r;
            cgpa = g;
        }
        // Student(string s, int r, float g): name(s), roll(r), cgpa(g){}  // another way to write constructor
        // we can make a multiple constructor but there has a some difference which can be a taking a 2,3,4 parameters and there position also

};

int main() {
    Student s1("hxrsh", 42, 8.2);       // parameterized constructor is called
    // Student s1;  // default constructor is called
    // s1.name = "hxrsh";
    // s1.cgpa = 8.2;
    // s1.roll = 42;

    Student s2("esa", 43, 9.2);
    // Student s2;  // default constructor is called
    // s2.name = "esa";
    // s2.cgpa = 9.2;
    // s2.roll = 43;

    Student s3;  // default constructor is called here we can also use parameterized constructor like Student s3("esa", 43, 9.2); but here we use default constructor and then we can initialize data members like s3.name = "esa"; s3.cgpa = 9.2; s3.roll = 43;
    s3.name = "error";
    s3.cgpa = 9.9;
    s3.roll = 45;

    Student s4 = s1;  // copy constructor where we copy a data of s1 to s4 
    s4.name = "else";  // its a deep copy where we can change a data of s4 without changing a data of s1

    Student s5(s2);  // copy constructor where we copy a data of s2 to s5
    s5.name = "exit";  // its also a deepcopy where we can change a data of s5 without changing a data of s2

    cout<<s1.name<<" " <<s1.cgpa<< " "<<" "<< s1.roll<<endl;
    cout<<s2.name<<" " <<s2.cgpa<< " "<<" "<< s2.roll<<endl;
    cout<<s3.name<<" " <<s3.cgpa<< " "<<" "<< s3.roll<<endl;
    cout<<s4.name<<" " <<s4.cgpa<< " "<<" "<< s4.roll<<endl;
    cout<<s5.name<<" " <<s5.cgpa<< " "<<" "<< s5.roll<<endl;
    return 0;
}
