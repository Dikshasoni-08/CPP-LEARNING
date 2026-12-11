#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int rollno; 
    int marks;
};

void show(Student s){
    cout<<s.name<<" "<<s.rollno<<" "<<s.marks<<endl;
}

void change(int &x){
    x=10;
}

int main(){
    int x=4;
    cout<<x<<endl;
    change(x);     //x value is changed because we are passing the reference of x to the function change()
    cout<<x<<endl;

    Student s1;
    s1.name="diksha";
    s1.rollno=1111;
    s1.marks=99;

    show(s1);

    return 0;

}