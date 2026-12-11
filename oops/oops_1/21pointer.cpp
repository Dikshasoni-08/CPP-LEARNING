#include<iostream>
using namespace std;

int main(){
    int x=4;
    cout<<x<<endl;   //prints value of x
    cout<<&x<<endl;  //prints address of x

    int* p=&x;   //int* is a datatype of pointer p
    cout<<p<<endl;  //prints address of x as poniter stores the addess of variable
    cout<<*p<<endl; //prints value of x as * lga hai

    *p=10;   //x ki value ko chnage kr dega
    cout<<*p<<endl;     //*p is is dereference operator

    return 0;
}