#include<iostream>
#include<string>
using namespace std;

class Mobile{
    public:
    string mobile_name;
    int price;
    int ram;
    int storage;
};

void show(Mobile M){
    cout<<"show mobile details"<<endl;
    cout<<"mobile_name\tram\tstorage\tprice"<<endl;
    cout<<M.mobile_name<<"\t"<<M.ram<<"\t"<<M.storage<<"\t"<<M.price<<endl;
    cout<<endl;
}

int main(){

    Mobile M1;
    M1.mobile_name="realme 5 pro";
    M1.price=17000;
    M1.ram=6;
    M1.storage=64;

     Mobile M2;
    M2.mobile_name="samsung s20";
    M2.price=30000;
    M2.ram=8;
    M2.storage=128;

    show(M1);
    show(M2);

    return 0;

}