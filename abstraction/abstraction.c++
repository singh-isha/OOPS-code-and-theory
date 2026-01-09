#include<bits/stdc++.h>
using namespace std;
class Shape {
public:
    virtual void draw() = 0; 
          virtual void print_name() = 0;                  // pure virtual function
};

class Circle : public Shape {
public:
// void print_name() override{
    
// }
    void draw() override {
        cout << "Drawing Circle" << endl;
    }
};
int main(){
    Circle c1;

    // c1.draw();

}



