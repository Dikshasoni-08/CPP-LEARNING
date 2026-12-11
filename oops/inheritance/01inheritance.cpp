//inheritance - ek class dusri class se uski propertied inherit krti hai
//means jo derived hai uske pass vo wali properties to hogi hi jo parent class ke pass hai to usko hum wapas nh likhenge usi se inherit krenge or uski khud ki bh or prop ho skti hai

//single inheritance  - ek derived class ek parent class se properties inherit kregi
//parent class <- child class
      

#include<iostream>
using namespace std;

class Scooty{  //parent class
    public:
      int topspeed;
      float mileage;
};

class Bike : public Scooty{  //child class or derived class
    public:
       int gears;             //here : is extend
};

int main(){
    Bike b1;   //now we can all the members of scooty also
    b1.gears = 6;
    b1.mileage = 12.5;
    b1.topspeed = 180;

    cout<<b1.topspeed<<endl;
    cout<<b1.mileage<<endl;
    cout<<b1.gears<<endl;

    return 0;
}