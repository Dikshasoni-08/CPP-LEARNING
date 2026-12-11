//access modifier
// 1. pubic - in this we can use class memebers outside the class
// 2. private - in this we cannot use class members outside the class
// 3. protected - 
// 4. Getter - if the user do not want to change the value but want to atleast print it or access it at that time we use getter 

#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int marks;
    int rno;
};

int main(){
    Student s1;

    //getter - get means print krnna , update krna , store krna 

    //setter - niche ki sari chizo ko bolenge set krna marks set kiye name set kia 
    s1.rno=111;
    s1.name="diksha";
    s1.marks=80;

    cout<<s1.name<<endl;
    cout<<s1.rno<<endl;
    cout<<s1.marks<<endl;

    return 0;
}