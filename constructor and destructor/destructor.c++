#include<bits/stdc++.h>
using namespace std;
class Coustmer {
public:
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
      // Destructor
        ~Coustmer() {
            cout << "Destructor is called"<< endl;
        }
};

int main() {
 Coustmer c1("Ram", 3471124 , 100); // Parameterised constructor called
    c1.display();
}


