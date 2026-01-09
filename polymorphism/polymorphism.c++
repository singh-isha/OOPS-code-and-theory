#include<bits/stdc++.h>
using namespace std;
// class Print {
// public:
//     void show(int x) {
//         cout << "Integer: " << x << endl;
//     }
//     void show(string s) {
//         cout << "String: " << s << endl;
//     }
//     void show() {
//         //cout << "abc" << endl;
//     }
// };
class Base {
public:
    virtual void display() {
        cout << "Base class" << endl;
    }
};

class Derived : public Base {
public:
    void display() override {
        cout << "Derived class" << endl;
    }
};


int main(){
    //Print p1;
    //p1.show("abc");
     //p1.show();
     Base b1;
     b1.display();
     
}