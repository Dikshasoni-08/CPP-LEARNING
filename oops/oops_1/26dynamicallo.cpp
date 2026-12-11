#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int marks;
    int roll;

    Student(string name, int marks, int roll){
        this->name=name;
        this->marks=marks;
        this->roll=roll;
    }
};

int main(){
    Student* s1 = new Student("diksha",88,111);
    cout<<"name\tmarks\troll"<<endl;
    cout<<s1->name<<"\t"<<s1->marks<<"\t"<<s1->roll<<endl;

    s1->name="diya";

    cout<<s1->name<<endl;

    return 0;
}