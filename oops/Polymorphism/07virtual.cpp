//virtual

#include<iostream>
using namespace std;

class Scooty{
    public:
       int topspeed;
       int mileage;

    virtual void sound(){  //virtual is used ki jo humne scooty se point kia hai bike ko wha vroom vroom ki jagah dhroom dhroom hi aye
        cout<<"vroom vroom"<<endl;
    }   
};

class Bike : public Scooty{
    public:
      int gears;

      void sound(){
        cout<<"dhroom dhroom"<<endl;
      }
};

class Superbike : public Scooty{
    public:
      
    virtual void sound(){
        cout<<"zroom zroom"<<endl;
    }
      
};

int main(){
    Scooty* b = new Bike();
    b->sound();
    
    Scooty* sb = new Superbike();
    sb->sound();
    

}