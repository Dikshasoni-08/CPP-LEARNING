//passing pointer in function - isme bh we will use pass by val, refeerence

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

void change(Cricketer* c){
      //(*c).avg=77.2;  //jis address pe c hai uski value change krdo
      c->avg=68.9;  //this is another way of changing value using arrow
}

int main(){
    Cricketer c1("virat kohli",25000,55.2);
    cout<<c1.avg<<endl;
    change(&c1);  //jo avg ka address hai uski value ko change kr dega
    cout<<c1.avg<<endl;




   Cricketer c2("rohit sharma",18000,47.8);
   Cricketer* p2 = &c2;
   cout<<(*p2).name<<endl;
   cout<<p2->runs<<endl;


   return 0;
}