#include<bits/stdc++.h>
using namespace std;
class Coustmer {
public:
// Default copy constructor provided by compiler
     string name;
     int account_number;
     float balance;
     Coustmer(string name, int account_number, float balance) { // Parameterised constructor
          this->name = name; // this pointer is used to distinguish between class members and parameters
          this->account_number = account_number;
          this->balance = balance;
     }
     void display(){
            cout << "Name: " << name << endl;
            cout << "Account Number: " << account_number << endl;
            cout << "Balance: " << balance << endl;
     }
     //
     Coustmer(Coustmer &B){ // referring to the object being passed so that we can copy its values
        // without this copy constructor will not work
            name = B.name;
            account_number = B.account_number;
            balance = B.balance;
     }
};

int main() {
 Coustmer c1("Ram", 3471124 , 100); // Parameterised constructor called
    c1.display();
    //   Coustmer c2(c1); // Copy constructor called
    //   c2.display();
    Coustmer B = c1; // Copy constructor called
    B.display();
}


