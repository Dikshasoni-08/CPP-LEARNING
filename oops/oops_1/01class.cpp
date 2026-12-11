#include<iostream>
#include<string>
using namespace std;

class Student{
public:    
    string name;
    int marks;
    float gpa;
};

int main(){
Student s1 , s2;

s1.name="diksha soni";
s1.marks=88;
s1.gpa=9.3;

s2.name="ishan sharma";
s2.marks=80;
s2.gpa=9.0;

cout<<"Student 1 details:"<<endl;
cout<<s1.name<<endl;
cout<<s1.marks<<endl;
cout<<s1.gpa<<endl;

cout<<"Student 2 details:"<<endl;
cout<<s2.name<<endl;
cout<<s2.marks<<endl;
cout<<s2.gpa<<endl;

return 0;
}