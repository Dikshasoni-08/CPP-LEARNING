#include<iostream>
using namespace std;

class Car{
    public:
    string name;
    int price;
    int seats;
};

void show(Car c){
    cout<<c.name<<" "<<c.price<<" "<<c.seats<<endl;
}

void change(Car &c){    //passing by reference so that the change made in the function is reflecting in the main function also 
    c.name="audi";
}

int main(){
    Car c1;
    c1.name="honda city";
    c1.price=2000000;
    c1.seats=5;

    show(c1);
    change(c1);
    show(c1); 

    return 0;
}