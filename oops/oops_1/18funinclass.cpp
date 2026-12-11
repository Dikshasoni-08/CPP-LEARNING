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

    //humne firse same name runs use kia hai
    void print(int runs){   //isse runs ki jagah bh yhi wale runs jo denge vo print honge jese humne 2 dia hai to whi hoga print
       // cout<<name<<" "<<runs<<endl;
        cout<<name<<" "<<this->runs<<endl;  //this keyword make sures ki obj mai runs diye hai whi print ho as this keyword refers to current obj  
        cout<<runs<<endl;
    }

    void show(string name){
        //cout<<name<<" "<<runs<<endl; //abhi yha pr to name change ho kr print honga 
        cout<<this->name<<" "<<this->runs<<endl; //ab yha pr rohit hi print hoga kuki we use this keyword
        cout<<name<<endl;
    }
 
};

int main(){
    Cricketer c1("virat kohli",25000);
    c1.print(2);
    cout<<c1.runs<<endl;

    Cricketer c2("rohit sharma",15000);
    c2.print(5);
    c2.show("hardik pandya");
  
    return 0;
}
