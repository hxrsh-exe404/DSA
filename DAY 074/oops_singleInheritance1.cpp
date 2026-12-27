#include <iostream>
using namespace std;

// parent <-- child
// parent <-- child1, child2, child3 ===> not a multiple inheritance 
// grand parent <-- parent <-- child ===> multilevel inheritance
// parent 1 , parent 2 <-- child ===> multiple inheritance

class Vehicle{       // parent class
    public:
        int topSpeed;
        float mileage;
        string fuel;
};

class Bike : public Vehicle{
    public:
        int gears;
};

class Car : public Vehicle{        
    public:
        bool sunroof;
};

class Truck : public Vehicle{
    public:
};


int main() {
    Bike b1;
    b1.topSpeed = 200;
    b1.mileage = 35.5;  
  
    
    return 0;
}