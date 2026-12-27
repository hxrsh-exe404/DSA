#include <iostream>
using namespace std;

class Cricketer{
    public:
    int runs;
    int wickets;
};

class Engineer{
    public:
    int experience;
};

class Phodu : public Engineer,Cricketer{            // multiple inheritance
    public:
    string name;
};

int main() {
    
    return 0;
}