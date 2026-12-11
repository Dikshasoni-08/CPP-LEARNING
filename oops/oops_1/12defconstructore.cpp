#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int marks;
    int roll;

    Student(string n, int m){  //hum diff types se parameterized constructor mai parameter de skte hai 
        name=n;
        marks=m;
    }

    Student(){   //default constructor

    }

};

void show(Student s){
    cout<<s.name<<" "<<s.marks<<" "<<s.roll<<endl;
}


int main(){
    Student s1("Alice", 85);
    s1.roll=101;  //yha pr hum roll ka value alag se assign kr rhe hai kuki humne parameterized constructor mai roll ka value nhi diya hai. to hum alag se assign kr rhe hai.
    s1.marks=90;   //yha pr hum marks ka value alag se assign kr skte hai to result mai marks yhi dikhenge .
    show(s1);
    
    Student s2;    
    s2.name="jiya";
    s2.marks=66;
    s2.roll=110;
    show(s2);

    Student s3;  //if hum koi value assign nhi krte to garbage value print hoti hai.
    show(s3);

    return 0;
}
