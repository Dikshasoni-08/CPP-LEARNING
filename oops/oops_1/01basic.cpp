#include<iostream>
using namespace std;

class employee{
    public:
    string name;
    int ID;
};

int main(){
    employee e;
    e.name="diksha";
   // e.ID=1111;
   cout<<"ID: ";
   cin>>e.ID;

    cout<<"name\tID"<<endl;
    cout<<e.name<<"\t"<<e.ID<<endl;

    return 0;


}
    
