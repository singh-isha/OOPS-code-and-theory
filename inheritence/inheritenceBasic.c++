#include<bits/stdc++.h>
using namespace std;
class Animal {
public:
    void speak(string s) {
        cout << "Animal " <<s<< endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog barks" << endl;
    }
};
class Cat : public Animal {
public:
    void meww() {
        cout << "meww" << endl;
    }
};
int main(){
    Dog d1;
    // d1.bark();
    d1.speak("bark");
    Cat c1;
    c1.speak("meww");
}