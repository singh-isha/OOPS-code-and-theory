// #include<bits/stdc++.h>
// using namespace std;
// class Student{
//   private:
//   int physics;
// //    int maths;


// // protected:
//    public:
//     int setmarks(int phy_marks){
//        physics = phy_marks;
//     //    maths =maths;
//     } // method 
//     int getmarks(){
//      return physics;
//     }
// };
// int main(){
//  Student s1;
//  s1.setmarks(56);
//  cout<<s1.getmarks();

// }
#include <iostream>
using namespace std;

class BankAccount {
private:
    void secretMethod() {
        cout << "This is a private method!" << endl;
    }

public:
    void showInfo() {
        cout << "Public method called" << endl;
        // You can optionally call private methods inside public ones
        secretMethod();  // Access allowed here
    }
};
class Student:public BankAccount{
//   secretMethod();
//   showInfo();
};

int main() {
    BankAccount acc;
    acc.showInfo();  
    Student s1;
    //s1.secretMethod();
    s1.showInfo(); // ✅ Allowed
    // acc.secretMethod(); // ❌ Error: 'secretMethod' is private
}
 