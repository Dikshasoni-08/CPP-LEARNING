//multilevel inheritance - When a class inherits from another derived class
//isme ek base class , intermediate base class , or ek derived class hoti hai

#include<iostream>
using namespace std;

class Grandfather{
    public:
        string name;
        int age;
};

class Father : public Grandfather{
    public:
        float height;
};

class Son : public Father{
    public:
       void print(){
        cout<<"I am the grand child "<<endl;
       }

       void display(){
        cout<<name<<" "<<age<<" "<<height<<endl;
       }
};

int main(){
    Son s1;
    s1.name="Ishan";
    s1.age=21;
    s1.height=6.2;

    s1.display();

    s1.print();

    return 0;
}
