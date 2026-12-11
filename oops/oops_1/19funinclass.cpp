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

    void print(){   
        cout<<this->name<<" "<<this->runs<<" "<<this->avg<<endl;  
    }

    //we can make multiple fun like for calculating and many more of any data type void or int
    int matches(){
        return runs/avg;  //calculates no of matches
    }

};

int main(){
    Cricketer c1("virat kohli",25000,55.2);
    c1.print();
    cout<<c1.matches()<<endl;   //int data type hai isiliye ese likhna pdega 
    

    Cricketer c2("rohit sharma",15000,47.8);
    c2.print();
    cout<<c2.matches();
  
    return 0;
}