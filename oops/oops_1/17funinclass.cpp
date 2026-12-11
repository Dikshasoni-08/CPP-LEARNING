#include<iostream>
using namespace std;

class Cricketer{
    public:
    string name;
    int runs;

   Cricketer(string name, int runs){   
       this->name=name;  
       this->runs=runs;
    }

    void print(int x){  //hum iske andar koi parameter bhi pass kra skte hai
        cout<<this->name<<" "<<this->runs<<endl;
        cout<<x<<endl;
    }
 
};

int main(){
    Cricketer c1("virat kohli",25000);
    c1.print(2);

    Cricketer c2("rohit sharma",15000);
    c2.print(5);
  
    return 0;
}
