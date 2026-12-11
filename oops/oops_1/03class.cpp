#include<iostream>
#include<string>
using namespace std;    

class Vehicle{
    public:
    string name;
    int price;      
    string type;
};

void display_details(Vehicle v){
    cout<<v.name<<" "<<v.type<<" "<<v.price<<endl;
}

int main(){
    
    Vehicle v1;
    v1.name="Toyota";
    v1.price=2000000;
    v1.type="Car";

    Vehicle v2;
    v2.name="Honda";
    v2.price=1500000;
    v2.type="Car";

    display_details(v1);
    display_details(v2);

    return 0;
}