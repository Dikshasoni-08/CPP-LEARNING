#include<iostream>
using namespace std;

class Vehicle{
    public:
      int topspeed;
      float mileage;
      string fuel;

      //function ko parent class k andar hi bnana to parent class to access kr hi skti hai derived class bh kr legi
    void show(){
    cout<<topspeed<<" "<<mileage<<" "<<fuel<<endl;
   }  
};

class Car : public Vehicle{
    public:
};


int main(){
    Vehicle v;
    v.fuel="petrol";
    v.mileage=12.5;
    v.topspeed=180;
    v.show();

    Car c;
    c.fuel="CNG";
    c.mileage=13.5;
    c.topspeed=210;
    c.show();

    return 0;


}