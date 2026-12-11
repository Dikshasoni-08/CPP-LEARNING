#include<iostream>
using namespace std;

class Cricketer{
    public:
       int runs;
       int wickets;
       int average;
};

class Engineer{
    public:
      int experience;
      string domain;
};

class Phodu : public Cricketer , public Engineer{  //multiple inheritance
    public:
      string name;

    void show(){
        cout<<name<<endl;
        cout<<runs<<endl;
        cout<<wickets<<endl;
        cout<<average<<endl;
        cout<<experience<<endl;
        cout<<domain<<endl;
    }  
};

int main(){
    Phodu p1;
    p1.name="Saurav";
    p1.runs=10000;
    p1.wickets=20;
    p1.average=2000;
    p1.experience=5;
    p1.domain="frontend";

    p1.show();

    return 0; 
}