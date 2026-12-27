#include <iostream>
using namespace std;

class Cricketer{
    public:
        string name;
        int runs;

        // default constructor
        Cricketer(){
            cout<<"Default constructor already called"<<endl;
        }

        // parameterized constructor
        // Cricketer(string name , int runs){    // look there we used a smae but it doesnt show error bcz we suing a this keyword
        Cricketer(string n , int r){          // inside here variable name should be different from data member name otherwise it will give an error so we can use this keyword to avoid this problem 
            // but here is a solution where we use a this-> keyword if we using a same name of varibles
            cout<<"Parameterized constructor called"<<endl;
            name = n;   // this->name = name ;
            runs = r ;  // this->runs = runs ;
        }
};



int main() {
    // c1 used with default constuctor
    Cricketer c1;
    c1.name = "Virat Kohli";
    c1.runs = 12000;

    // c2 used with parameterized constructor
    Cricketer c2("Rohit Sharma", 9000);


    cout<<c1.name<<" "<<c1.runs<<endl;
    cout<<c2.name<<" "<<c2.runs<<endl;
    return 0;
}