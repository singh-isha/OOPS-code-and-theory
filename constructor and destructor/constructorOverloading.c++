#include <bits/stdc++.h>
using namespace std;
class Coustmer
{
public:
    string name;
    int account_number;
    float balance;
    Coustmer()
    {
        name = "Default Name";
        account_number = 0000000;
        balance = 0.0;
    }
    Coustmer(string name, int account_number, float balance)
    {                      // Parameterised constructor
        this->name = name; // this pointer is used to distinguish between class members and parameters
        this->account_number = account_number;
        this->balance = balance;
    }
    Coustmer(string name, int account_number)
    { // Another Parameterised constructor
        this->name = name;
        this->account_number = account_number;
        // Default balance
    }
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Account Number: " << account_number << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    Coustmer c1("Ram", 3471124, 100); // Parameterised constructor called
    c1.display();
    Coustmer c2; // Default constructor called
    c2.display();
    Coustmer c3("Shyam", 1234567); // Another Parameterised constructor called
    c3.display();
}

// this code demonstrates constructor overloading in C++. The Coustmer class has three constructors: a default constructor, a parameterized constructor that initializes all member variables, and another parameterized constructor that initializes only the name and account number, setting a default balance. The main function creates objects using each constructor and displays their details.
