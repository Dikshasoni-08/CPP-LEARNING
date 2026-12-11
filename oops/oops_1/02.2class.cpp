#include<iostream>
using namespace std;

class laptop{
    public:
    string name;
    int price;
    int RAM;
    int storage;

};

void show(laptop L){
    cout<<"name\tprice\tRAM\tstorage"<<endl;
    cout<<L.name<<"\t "<<L.price<<"\t "<<L.RAM<<"\t "<<L.storage<<endl;
}

int main(){
    laptop L1 , L2;
    L1.name="dell";
    L1.price=50000;
    L1.RAM=16;
    L1.storage=512;

    L2.name="hp";
    L2.price=70000;
    L2.RAM=16;
    L2.storage=512;

    show(L1);
    show(L2);

    return 0;

}
