
#include <iostream>
using namespace std;

class Employee
{
    private:
        int a, b, c;

    public:
        int d, e;

        void setData(int a1, int b1, int c1);  // Declaration

        void getData()
        {
            cout << "The value of a is " << a << endl;
            cout << "The value of b is " << b << endl;
            cout << "The value of c is " << c << endl;
            cout << "The value of d is " << d << endl;
            cout << "The value of e is " << e << endl;
        }
};

// Defining member function outside the class
void Employee::setData(int a1, int b1, int c1)
{
    a = a1;
    b = b1;
    c = c1;
}

int main()
{
    Employee hxrsh;

    hxrsh.setData(10, 20, 30);
    
// a, b, c : are private show cant easily access it 
    hxrsh.d = 40;
    hxrsh.e = 50;

    hxrsh.getData();

    return 0;
}
