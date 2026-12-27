#include <iostream>
using namespace std;

// parent <-- child
// parent <-- child1, child2, child3 ===> not a multiple inheritance 
// grand parent <-- parent <-- child ===> multilevel inheritance
// parent 1 , parent 2 <-- child ===> multiple inheritance

class Vehicle{                 // grand parent class
    public:
        int topSpeed;
        float mileage;
        string fuel;
};

class TwoWheeler : public Vehicle{              // parent
    public:
};

class FourWheeler : public Vehicle{             // parent    
    public:
};

class Bike : public TwoWheeler{             //child
    public:
};

class Car : public FourWheeler{             // child
    public:
};

int main() {
    Bike b1;
    b1.topSpeed = 200;
    b1.mileage = 35.5;  
  
    
    return 0;
}