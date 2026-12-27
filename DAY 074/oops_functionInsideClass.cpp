#include <iostream>
using namespace std;

class Cricketer
{
public:
    string name;
    int runs;
    float avg;

    Cricketer(string name, int runs, float avg)
    {
        this->name = name;
        this->runs = runs;
        this->avg = avg;
    }

    void printData()
    {
        cout << name << " " << runs << " " << avg << endl;
        // cout<<this->name<<" "<<this->runs<<" "<<this->avg<<endl; // we can also use this->keyword to access the data members of the class inside the member function
    }

    int matches()
    {
        return runs / avg;
    }
};

// create a normal void function which takes a object of class Cricketer as a parameter and print the data members of that object
// we can also make thth function inside the class
void printCricketerData(Cricketer c)
{
    cout << c.name << " " << c.runs << " " << c.avg << endl;
}

int main()
{
    Cricketer c1("Virat Kohli", 12000, 50.2);
    Cricketer c2("Rohit Sharma", 9000, 45.0);

    cout << endl
         << "Printing Cricketer Data using object" << endl;
    cout << c1.name << " " << c1.runs << " " << c1.avg << endl;
    cout << c2.name << " " << c2.runs << " " << c2.avg << endl;

    cout << endl
         << "Printing Cricketer Data using function which is defined outside the class" << endl;
    printCricketerData(c1);
    printCricketerData(c2);

    cout << endl
         << "Printing Cricketer Data using member function which is defined inside the class" << endl;
    c1.printData();
    c2.printData();

    cout << endl
         << "How many matches played by the cricketer" << endl;
    cout << "Virat Kohli: " << c1.matches() << " matches" << endl;
    cout << "Rohit Sharma: " << c2.matches() << " matches" << endl;

    return 0;
}

// So, here in class we can make a functions
// by default --> pass by value
// & --> pass by reference