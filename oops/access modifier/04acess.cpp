//protected access modifier
//isko hum outside the class use nh kr skte but derived class mai use kr skte hai
//means normally used in inheritance

#include<iostream>
using namespace std;

class Father {
protected:
    int age=21;
    string name="Rishi";
};

class Son : public Father {
public:
    void show() {
        cout<<name<<" "<<age<<endl;
    }
};

int main() {
    Son s;
    // s.name="Rishi";  //see ese classs ke bahar nh use kr skte isiliye hume use class mai hi initialize krna pdega
    // s.age=21;
    s.show();

    return 0;
}