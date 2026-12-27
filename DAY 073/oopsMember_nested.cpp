#include <iostream>
#include <string>
using namespace std;

class binary{
    private:
    string s;           // alredy in private so no need to wriet private :
    void chk_bin(void);

    public:
        void read(void);
        
        void ones_compliment(void);
        void display(void);
};

void binary :: read(void){
    cout << "Enter a binary number " << endl;
    cin >> s;
}

void binary :: chk_bin(void){
    for (int i = 0; i < s.length(); i++){
        if (s.at(i) != '0' && s.at(i) != '1'){
            cout << "Incorrect binary format" << endl;
            exit(0);
        }
    }
}

void binary :: ones_compliment(void){
    chk_bin();                              // nested member here no need b.chk_bin(); when we used it here its mean we hide it from user
    for (int i = 0; i < s.length(); i++){
        if(s.at(i)=='0'){
            s.at(i)='1';
        }
        else if(s.at(i)=='1'){
            s.at(i)='0';
        }
    }
}

void binary :: display(void){
    cout<<endl<<"Displaying your binary number"<<endl;
    for (int i = 0; i < s.length(); i++){
        cout<<s.at(i);
    }
}

int main(){
    binary b;

    b.read();
//    b.chk_bin();
    b.display();
    b.ones_compliment();
    b.display();

    return 0;
}
