//Hybrid inheritance - When two or more types of inheritance are combined together

//Hierarchical-multiple inheritance

#include<iostream>
using namespace std;

class A{
    public:
      void show(){
        cout<<"I am base class"<<endl;
      }
};

class B : public A{
    public:
     //hierarchical inheritance
};

class C : public A{
    public:
      //hierarchical inheritance
};

class D : public B , public C{
    public:
      //multiple inheritance
};

int main(){
    D obj;
    obj.B::show();   //:: it is use to access specific data member

    return 0;
}