//object to pointer - making pointer of object

#include<iostream>
using namespace std;

class Cricketer{
    public:
    string name;
    int runs;
    float avg;

   Cricketer(string name, int runs , float avg){   
       this->name=name;  
       this->runs=runs;
       this->avg=avg;
    }
};

int main(){
    Cricketer c1("virat kohli",25000,55.2);
    Cricketer c2("rohit sharma",18000,47.8);

    Cricketer* p1 = &c1;    //humne ek pointer bnaya p1 jo ki c1 ke address ko store krega

    cout<<(*p1).runs<<endl; //*p1 jo hai vo c1 ke address pr jo value padi hai usko print krega
    cout<<(*p1).name<<endl;   //brackets lagana zaruri hai

    //we can directly change ka parameters value using pointer
    (*p1).name = "hardik pandya";
    cout<<(*p1).name<<endl;

    cout<<(*p1).name<<" "<<(*p1).runs<<" "<<(*p1).avg<<endl;
    


    return 0;
}