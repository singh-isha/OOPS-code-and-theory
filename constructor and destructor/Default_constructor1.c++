#include<bits/stdc++.h>
using namespace std;
 class Coustomer{
    public:
     string Name;
     long long Account_number;
     int Balance;
     Coustomer(){ // Default constructor
          Name = "Unknown";
          Account_number = 0;
          Balance = 0;
     }
     void display(){
          cout<<"Name: "<<Name<<endl;
          cout<<"Account Number: "<<Account_number<<endl;
          cout<<"Balance: "<<Balance<<endl;
     }
 };
int main(){
     Coustomer c1; // Default constructor called
     c1.display();
}



