#include <bits/stdc++.h>
using namespace std;

int main() {
    //  int  a =10, b=9;
    //  int* ptr =&a,&b;// this is wrong
    //  int* ptr =&a;
    //  int** ptr2= &ptr;
    //  int* ptr = &b;
    // int* ptr =NULL;
    // cout<<ptr<<endl;
    //  cout<<&a<<endl;
    //  cout<<*(&a)<<endl;
    //  cout<<ptr<<endl;
    //  cout<<ptr2<<endl;
    //  cout<<**(ptr2)<<endl;



    // int x=1;
    // int *ptr=&x;// pointer
    // int **parptr=&ptr;//parent pointer

    // cout<<(&x) <<endl;//same address
    // cout<<(ptr)<<endl;// same address
    // cout<<(parptr)<<endl; // different address

    // cout<<(x) <<endl;//actual value
    // cout<<(*ptr)<<endl;// dereferencing of ptr to get value stored at it 
    // cout<<(**parptr)<<endl; //dereferencing of parptr to get value stored at it 
    // return 0;

    int a =5;
    int *p=&a;
    int **q=&p;
    cout<<*p<<endl;
    cout<<**q<<endl;

    cout<<p<<endl;

    cout<<*q<<endl;


}