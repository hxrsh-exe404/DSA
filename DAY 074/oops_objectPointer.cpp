#include <iostream>
using namespace std;

class Cricketer{
    public:
    string name;
    int runs;

    Cricketer(string name, int runs){
        this->name = name;
        this->runs = runs;  
    }
};

// now change the above code to use object pointer to access the data members of the class Cricketer
void change(Cricketer *c){
    (*c).name = "Rohit Sharma"; // changing the name of c1 using pointer
    c->runs = 9000; // changing the runs of c1 using pointer
    // (*c).name ----> c->name = "Rohit Sharma"; // u can write this also instead of (*c).name
}

int main() {
    Cricketer c1("Virat Kohli", 12000);
    // Cricketer c2("Rohit Sharma", 9000);

    Cricketer* ptr = &c1; // pointer to object c1
    cout<<endl<<"The address of c1 is: "<<ptr<<endl; // address of c1
    cout<<"The name of c1 is: "<<(*ptr).name<<endl; // dereferencing the pointer to access the name of c1
    cout<<"The runs of c1 is: "<<(*ptr).runs<<endl; // dereferencing the pointer to access the runs of c1

    // here also we used like tht (*ptr).name ==> ptr->name = "MS Dhoni"; // changing the name of c1 using pointer
    ptr->name = "MS Dhoni"; // changing the name of c1 using pointer
    (*ptr).runs = 10000; // changing the runs of c1 using pointer       

    cout<<endl<<"The changed name of c1 by pointer is: "<<(*ptr).name<<endl; // dereferencing the pointer to access the name of c1
    cout<<"The changed runs of c1 by pointer is: "<<(*ptr).runs<<endl; // dereferencing the pointer to access the runs of c1

    cout<<endl<<"Now we used a function to change the data members of c1 using pointer"<<endl;
    change(&c1); // passing the address of c1 to the function change
    cout<<"The changed name of c1 by function is: "<<c1.name<<endl; // accessing the name of c1 after changing it using function
    cout<<"The changed runs of c1 by function is: "<<c1.runs<<endl; // accessing the runs of c1 after changing it using function

    return 0;
}


// int x = 10; // normal variable x is a variable of type int
// int& y = x; //reference variable y is a reference to x

// int x = 10;
// cout<<&x<<endl; // address of x
// int* ptr = &x; // pointer variable ptr is a pointer to x
// cout<<ptr<<endl; // address stored in ptr
// cout<<*ptr<<endl; // value stored at the address pointed to by ptr

// (*ptr).name = "MS Dhoni"; // ptr is a pointer to object c1 where we access the name
// ptr->name = "MS Dhoni"; // both are equivalent


// a->b ===> (*a).b