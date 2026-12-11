#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int marks;
    int roll;

    Student(string n, int m, int r){  //parameterized constructor
        name=n;
        marks=m;
        roll=r;
    }

    Student(){   //default constructor

    }

};

void show(Student s){
    cout<<s.name<<" "<<s.marks<<" "<<s.roll<<endl;
}

int main(){
    Student s1("Alice", 85, 101);
    show(s1);


    Student s2;    //yha pr error ayegi jb tk hum default constructor nhi banate. jb hum default constructor banayenge to error nhi ayegi.esa isiliye kuki humne parameterized constructor banaya hai to default constructor automatically delete ho jata hai. to hume khud se default constructor banana padega.
    s2.name="jiya";
    s2.marks=66;
    s2.roll=110;
    show(s2);

    return 0;
}

//vese to default constructor automatically bn jata hai but hum koi parameterized constructor bna dete hai to hume default const ko create krna padta hai. otherwise error ayegi.