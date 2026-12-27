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


int main() {
    Cricketer c1("Virat Kohli", 12000);
    Cricketer* ptr = new Cricketer("Rohit Sharma", 9000);
    
    cout<<c1.name<<" "<<c1.runs<<endl;
    cout<<(*ptr).name<<" "<<(*ptr).runs<<endl;
    cout<<ptr->name<<" "<<ptr->runs<<endl; // we can also use this way to access the data members of the class using pointer    


    return 0;
}



/*
int x = 10;
cout<<x<<endl;
int* ptr = &x;
cout<<*ptr<<endl;

// dynamic memory allocation (run time memory allocation) where we can allocate a memory at run time using new keyword
int* ptr = new int(11);     // here is not a any name of a variable like int x = 11;   
cout<<*ptr<<endl;   

*/