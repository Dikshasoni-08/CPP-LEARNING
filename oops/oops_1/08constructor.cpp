#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int marks;
    int roll;

    //parameterized constructor
    Student(string n, int m, int r){
        name=n;
        marks=m;
        roll=r;

    }
};

int main(){
    Student s1("diksha", 88, 1111);
    cout<<s1.name<<" "<<s1.marks<<" "<<s1.roll<<endl;
  //yha pr itni sari chize likhne hi nh pdi kuki humne constructor bana dia 
    return 0; 
}
