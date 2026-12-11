//this keyword is a pointer which points to the current object of the class. It is used to refer to the current object's members (variables and methods) when there is a naming conflict between class members and method parameters.
//this keyword ka use krte hai jb hume class ke variable ka name or parameter ka name same ho. compiler na smjh nh pata hai ki vo dono same name kiske hai parameter ka ya class ke variable ka ,to this keyword jo humara current obj hai uske parameter ko refer krta hai.


#include<iostream>
using namespace std;

class Cricketer{
    public:
    string name;
    int runs;

    //agr hum parameterized constructor me same name ke variable use karte hai to compiler ko ye samajh nahi aata ki kaunsa variable class ka hai aur kaunsa parameter ka hai. isliye hum this keyword ka use karte hai. this keyword current object ko refer karta hai.
    //jb dono ke same names bh denge na to koi error nh ayegi but garbage value as a output milegi.
    //diff name use krenge to koi error nh ayegi but jb same name use kro to this keyword ka use krna pdega
    
    Cricketer(string name, int runs){   //parameterized constructor
       this->name=name;  //ab yha pr this keyword jo current obj hai uske name(parameter) ko point kr rha hai  
       this->runs=runs;
    }
 
};

int main(){
    Cricketer c1("virat kohli",25000);
    Cricketer c2("rohit sharma",15000);

    cout<<c1.name<<" "<<c1.runs<<endl;
    cout<<c2.name<<" "<<c2.runs<<endl;

    return 0;
}
