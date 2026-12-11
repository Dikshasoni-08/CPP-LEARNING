//passing object to function -pass by value, reference

#include<iostream>
using namespace std;

class Student{
    public:
    string name ;
    int marks;
    int roll; 


    Student(string name , int marks , int roll){
        this->name=name;
        this->marks=marks;
        this->roll=roll;
    }
};

void show(Student s){ //passing obj in fun
    cout<<s.name<<" "<<s.marks<<" "<<s.roll<<endl;
}

//void change(Student s)  //pass by value isse actual value change nh hogi
void change(Student &s){  //pass by reference isse actual value change ho jayegi 
    s.name="diya";  
}

int main(){
    Student  s1("diksha",88,1111);
    show(s1);
    change(s1);
    show(s1);

    return 0;

}


//by default - pass by value hota hai 
//& ka use krte tb - pass by reference hota hai 

