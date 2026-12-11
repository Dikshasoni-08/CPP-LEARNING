//using constructor

#include<iostream>
using namespace std;

class Father{   //parent class
    public:
      string name;
      int age;

     //constructor
    Father(string name , int age){
        this->name=name;
        this->age=age;
    }  

};

class Mother{        //parent class
    public:
      float height;

      //constructor
    Mother(float height){
        this->height=height;
    }  
};

class Son : public Father , public Mother{   //child class
    public:

    //constructor
   Son(string name , int age , float height) : Father(name , age) , Mother(height){
            //like this you have to make the constructor
   }

    void show(){
        cout<<name<<" "<<age<<" "<<height<<endl;
    }
};

int main(){
    Son s1("Rishi" , 21 , 5.11);

    s1.show();

    return 0;
}

