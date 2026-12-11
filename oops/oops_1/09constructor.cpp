#include<iostream>
using namespace std;

class Car{
    public:
    string name;
    int price;
    int seats;

    //parameterized constructor
    Car(string n , int p, int s){
         name=n;
         price=p;
         seats=s;
    }
};

//function to show the details of the car
void show(Car c){
    cout<<"name\tprice\tseats"<<endl;  ///we included tab space here
    cout<<c.name<<"\t"<<c.price<<"\t"<<c.seats<<endl;
}

int main(){
    Car c1("audi", 5000000, 5);  //constructor calling(ye values directly s1 mai store nh hoti phle constructor call hota hai or un values ko seprate variables mai store krta hai phir s1 mai store krta hai)
    show(c1);

    Car c2("XUV",4000000, 5);  //jo idhar order hai wohi constructor mai bh whi rhega
    show(c2);

    return 0;
}