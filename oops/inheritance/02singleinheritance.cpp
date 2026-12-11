#include<iostream>
using namespace std;

class Employee{
   public:
     string name;
     int id;

    private:
      int salary; 
};

class Manager : public Employee{
    public: 
      string position;  
};

void show(Manager m){
    cout<<m.name<<" "<<m.id<<" "<<m.position<<endl;
}

int main(){
    Manager m1;
    m1.name="rishi";
    m1.id=112;
   // m1.salary=20000;    //error is coming because salary is in private
    m1.position="higher";

    show(m1);

    return 0;
}