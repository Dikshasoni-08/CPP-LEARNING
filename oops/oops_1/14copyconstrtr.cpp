//copy constructor is used to copy the values of one object to another object. it is used when we want to create a new object that is a copy of an existing object.
//shallow copy-jb dono obje same memory location ko point kr rhe hote hai to usse shallow copy kehte hai. jb dono object same memory location ko point kr rhe hote hai to dono object mai change hone pr dono mai change ho jata hai.
//deep copy-jb dono object alag alag memory location ko point kr rhe hote hai to usse deep copy kehte hai. jb dono object alag alag memory location ko point kr rhe hote hai to dono object mai change hone pr dono mai change nhi hota hai.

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
    c2.seats=4; 
    show(c2);

    Car c3("Mercedes", 3000000, 5);   //printing values from 3 parameter contructor
    show(c3);

    Car c4=c3;   //copy constructor is called here. c4 object is created by copying the values of c3 object.
    c4.name="Lamborghini"; //deep copy //yha pr c4 ka name change ho gaya but c3 ka name change nhi hua kuki dono alag alag memory location ko point kr rhe hote hai. to isse deep copy kehte hai.
    show(c4);

    Car c5(c2); //is tarike se bhi hum copy constructor ko call kr skte hai. c5 object is created by copying the values of c2 object.
    c5.price=2500000; //deep copy //yha pr c5 ka price change ho gaya but c2 ka price change nhi hua kuki dono alag alag memory location ko point kr rhe hote hai. to isse deep copy kehte hai.
    show(c5);


    return 0;
}