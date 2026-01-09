#include<bits/stdc++.h>
using namespace std;
 class Student{
    string name , subject;
    int age , fund ;
    static int Total_students;
    static int Total_fund;
    public:
     Student (string name, int age ,string subject){
         this->name = name;
         this->age=age;
         this->subject=subject;
         this->fund=fund;
         Total_students++;
         Total_fund+=fund;
     }
     void Total_funding( int amount){
       if(amount>0){
        Total_fund+=amount;
        fund+=amount;
       }else{
        cout<<"no funds are there";
       }
    }
     void display(){
        
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
        cout<<"subject: "<<subject<<endl;
        cout<<"funding from students :  "<<fund<<endl;
        cout<<"Total fund(from school and students both) :  "<<Total_fund<<endl;
        cout<<"Total students :  "<<Total_students<<endl;
     }
 };
 int Student :: Total_students =0;
 int Student :: Total_fund =0;
int main(){
   Student S1("Isha", 18, "English");
  
    Student S2("Nisha", 15, "Hindi");
       
     Student S3("Misha", 16, "Hindi");
        
      Student S4("Tisha", 19, "Chemistry");
         S4.display();
}




