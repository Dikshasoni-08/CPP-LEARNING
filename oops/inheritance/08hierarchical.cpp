//Hierarchical inheritance - When two or more derived classes inherit from the same base class
//isme ek base class hoti or 2 ya usse jyada child class

#include<iostream>
using namespace std;

class Vehicle{
    public:
      int topspeed;
      string name;
      string fuel;

    void show(){
    cout<<name<<" "<<topspeed<<" "<<fuel<<endl;
   }  
};

class Car : public Vehicle{
    public:
};

class Bike : public Vehicle{
    public:
};

class Truck : public Vehicle{
    public:
};

int main(){   //we have to make the seperate object for every class
    Car c;
    c.name="toyota";
    c.topspeed=210;
    c.fuel="CNG";
    c.show();

    Bike b;
    b.name="splender";
    b.topspeed=120;
    b.fuel="petrol";
    b.show();

    Truck t;
    t.name="maruti";
    c.topspeed=100;
    t.fuel="diesel";
    t.show();

    return 0;
}