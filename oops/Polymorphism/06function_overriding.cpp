//function overriding

#include<iostream>
using namespace std;

class Scooty{
    public:
       int topspeed;
       int mileage;

    void sound(){
        cout<<"vroom room"<<endl;
    }   
};

class Bike : public Scooty{
    public:
      int gears;

      void sound(){
        cout<<"dhroom dhroom"<<endl;
      }
};

int main(){
    // Bike b;
    // b.sound();
    // Scooty s;
    // s.sound();

    //means hum ese bhi bna skte hai ye dynamic allocation hai
    Bike* b = new Bike();  //object pointer
    b->gears = 6;
    cout<<b->gears<<endl;
    b->sound();

    Scooty* s = new Scooty();
    s->sound();

}