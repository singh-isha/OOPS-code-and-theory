#include <bits/stdc++.h>
using namespace std;
class Student
{
   private:
   string name,sex;
   int rollno,Class;
   
   public:
   void  setName(string n){
    name =n ;
   }
   void setSex(string s){
    sex =s;
   }
   void rollNumber(int n){
    rollno =n;
   }
   void getName(){
    cout<<" name: "<<name<<endl;
   }
   void getSex(){
    cout<<" age: "<<sex<<endl;
   }
   int getrollNumber(int pin){
    if(pin==3345){
        return rollno;
    }else{
        cout<<"Access denied"<<endl;
    }
   }
};
int main()
{
   Student s1;
   s1.setName("Alice");
   s1.setSex("female");
   s1.rollNumber(34101);
   s1.getName();
   s1.getSex();
   s1.getrollNumber(3345);
   cout<<" roll number: "<<s1.getrollNumber(3345)<<endl;
}
