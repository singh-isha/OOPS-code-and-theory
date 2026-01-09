#include<bits/stdc++.h>
using namespace std;
class Human{

private:
string name;
protected:
int age;
public:
string sex;

void display(){
    name ="siya";
    age =12;
    sex ="female";
    cout<<"name: "<<name<<endl;
    cout<<"age: "<<age<<endl;
    cout<<"sex: "<<sex<<endl;
}
};
   
int main(){
Human H1;
H1.display();

}




