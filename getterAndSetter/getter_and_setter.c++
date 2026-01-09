#include<bits/stdc++.h>
using namespace std;
 class Student{
    private:
     int age;
    long long registration_number;

    // class has default access specifier that is private
    public:
    string name;
    
     void setage(int x){
        age =x;
     }
    void getage(){
          cout<<age;
    }
    void setregistration_number(int c){
        registration_number =c;
     }
    void getregistration_number(){
          cout<<registration_number;
    }
 };
int main(){
     Student s1;
  s1.name ="priya";
  s1.setage(17);
  s1.setregistration_number(999200);
  cout<<s1.name<<endl;
  s1.getage();   
   cout<<endl;
  s1.getregistration_number();   
}



