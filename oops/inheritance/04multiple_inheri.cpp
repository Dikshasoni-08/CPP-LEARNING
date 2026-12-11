//multiple inheritance - jisme 1 child class hoti hai or vo 2 ya usse jyada parent class se properties ko inherit krti hai
//parent class          parent class
//    |->  child class  <-|

#include<iostream>
using namespace std;

class Father{   //parent class
    public:
      string name;
      int age;

};

class Mother{        //parent class
    public:
      int height;
};

class Son : public Father , public Mother{   //child class
    public:

    void show(){
        cout<<name<<" "<<age<<" "<<height<<endl;
    }
};

int main(){
    Son s1;
    s1.age=21;
    s1.height=5.9;
    s1.name="Rishi";

    s1.show();

    return 0;
}

