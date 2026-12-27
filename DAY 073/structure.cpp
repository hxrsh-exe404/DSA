#include<iostream>
using namespace std;


// structure data type--->
    typedef struct employee{        // typedef used for gve a short name of datatype
        int eId;
        char favChar;
        float salary;
    }ep;

// union data type--->
    union money{
        int rice;
        char car;
    };


int main(){
// enum datatype--> where we give a no. 0,1,2
    enum Meal{
        breakfast, lunch, dinner
    };
    // Meal m1 = lunch;
    // cout<<(m1==2);
    // cout<<breakfast<<endl;
    // cout<<lunch<<endl;
    // cout<<dinner<<endl;
    
    // union money m1;
    // m1.rice = 34;
    // m1.car = 'c';
    // cout<<m1.car;

    ep hxrsh;
    struct employee esa;
    struct employee error;
    hxrsh.eId = 1;
    hxrsh.favChar ='c';
    hxrsh.salary = 120000000;
    cout<<"The value is "<< hxrsh.eId<<endl;


    return 0;
}





// Structure has no security 
// Function cant add inside the structure
// here oops come in picture