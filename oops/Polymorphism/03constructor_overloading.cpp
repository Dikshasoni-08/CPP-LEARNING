//constructor overloading - same name ke constrtor ek se jyada

#include<iostream>
using namespace std;

class Car{
    public:
    string name;
    int price;
    int seats;

    Car(){  //default constructor

    }

    Car(string n, int p){  //parameterized constructor
        name=n;
        price=p;
    }

    Car(string n, int p, int s){  //parameterized constructor
        name=n;
        price=p;
        seats=s;
    }
};

void show(Car c){
    cout<<c.name<<" "<<c.price<<" "<<c.seats<<endl;
}

int main(){
    Car c1;     //printing values of c1 obj from default contructor
    c1.name="BMW";
    c1.price=1000000;
    c1.seats=5;
    show(c1);

    Car c2("Audi", 2000000);    //printing values from 2 parameter contructor
    //c2.seats=4; 
    show(c2);

    Car c3("Mercedes", 3000000, 5);   //printing values from 3 parameter contructor
    show(c3);

    return 0;
}


//means objects check krenge const ko ki kisme kitne parameter hai us hisab se construct call hoga or values print hogi.