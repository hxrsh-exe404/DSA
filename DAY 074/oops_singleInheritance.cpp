#include <iostream>
using namespace std;

// parent <-- child

class Scotty{       // parent class
    private :
        int bootspace;

    public:
        int topSpeed;
        float mileage;
};

class Bike : public Scotty{         // child class , derived class 
    public:
        int gears;

};

int main() {
    Bike b1;
    b1.topSpeed = 200;
    b1.mileage = 35.5;  
    b1.gears = 6;
    // b1.bootspace = 20; // error bcz its private in parent class so we cant access it in child class
    
    return 0;
}