#include<iostream>
#include<string>
using namespace std;

class Car{
    public:

string name;
int price;
int seats;
};

int main(){ 

    Car c1;
    c1.name="Toyota";
    c1.price=2000000;
    c1.seats=5; 

    Car c2;
    c2.name="Honda";
    c2.price=1500000;
    c2.seats=5;

    cout<<"Car 1 details:"<<endl;
    cout<<"name\tprice\tseats"<<endl;             // \t is used to add a tab space between the values
    cout<<c1.name<<"\t"<<c1.price<<"\t"<<c1.seats<<endl;

    cout<<endl;

    cout<<"Car 2 details:"<<endl;
    cout<<"name\tprice\tseats"<<endl;
    cout<<c2.name<<"\t"<<c2.price<<"\t"<<c2.seats<<endl;

    return 0;
}




