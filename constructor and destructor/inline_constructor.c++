#include<bits/stdc++.h>
using namespace std;
 class Coustomer{
    public:
     string name;
     int age;
     double salary;
   inline  Coustomer
   (string name , int age,double salary):name(name), age(age),salary(salary)
   {

     }
     void display(){
            cout<<name<<" "<<age<<" "<<salary<<endl;
     }
 };
int main(){
     Coustomer c1("John",30,50000.50);
     c1.display();
}




