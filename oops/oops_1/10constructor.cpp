#include<iostream>
using namespace std;

class Animal{
    public:
    string name;
    string type;
    int age;

    Animal(string n, string t, int a){
        name=n;
        type=t;
        age=a;
    }
};

void show(Animal A){
    cout<<"Name: "<<A.name<<endl;
    cout<<"Type: "<<A.type<<endl;
    cout<<"Age: "<<A.age<<endl;
}

void change(Animal &A){
    A.name="tommy";
}

int main(){
    Animal dog("sammy", "omnivorous", 5);
    show(dog);
    change(dog);
    show(dog);

    Animal cat("kitty","carnivorous", 3);
    show(cat);
    //change(cat);
    //show(cat);

    return 0;
}
//abhi sirf dag ka name change hua kuki chnage function usi k liye bana hai. cat ka name change nahi hoga kuki change function uske liye nahi bana hai .
//also jo change function banaya hai uske andar bh humne wohi likha jo viod show k andar likha kuki fir usse hum dog and cat dono ka name change kar skte hai 
//but remember ki dono mai fir same hi name ayega agr alg name kran a hai to A ki jagah obkect jese dog ya cat dalna pdega