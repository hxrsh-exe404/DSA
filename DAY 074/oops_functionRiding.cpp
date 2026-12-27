#include <iostream>
using namespace std;

// Parent class
class Scooty {
private:
    int bootSpace;

public:
    int topSpeed;
    float mileage;

    // Virtual function: allows runtime polymorphism
    virtual void sound() {
        cout << "Vroom Vroom" << endl;
    }

    // Virtual destructor: ensures proper destruction of child objects
    virtual ~Scooty() {}
};

// Child class inheriting from Scooty
class Bike : public Scooty {
public:
    int gears;

    // Overrides the parent class's virtual function
    void sound() override {
        cout << "Dhroom Dhroom" << endl;
    }
};

int main() {

    // Parent class pointer pointing to a child class object
    Scooty* b = new Bike();

    // Calls Bike's sound() because of runtime polymorphism
    b->sound();

    // Frees dynamically allocated memory
    delete b;

    return 0;
}