#include <iostream>
using namespace std;

class Fraction {
public:
    int num;
    int deno;

    Fraction(int n, int d) {
        this->num = n;
        this->deno = d;
    }

    void display() {
        cout << num << " / " << deno << endl;
    }


    // Fraction add(Fraction f)
    Fraction operator+(Fraction f) {  // add --> operator+ then we can use it as f1+f2
        int newNum = this->num * f.deno + f.num * this->deno;
        int newDeno = this->deno * f.deno;

        Fraction ans(newNum, newDeno);
        return ans;
    }
};

int main() {
    Fraction f1(1, 2);
    Fraction f2(1, 3);

    f1.display();
    f2.display();

    // Fraction f3 = f1.add(f2);
    Fraction f3 = f1 + f2;
    f3.display();

    return 0;
}