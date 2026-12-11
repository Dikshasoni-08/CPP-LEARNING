//function inside class

#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int roll;
    int marks;

    Student(string name, int roll, int marks){
        this->name=name;
        this->roll=roll;
        this->marks=marks;
    }

    //jb hum class ke andar function bnate hai to void ke andar parameter pass bh kra skte nh bhi.
    void print( ){
    cout<<name<<" "<<roll<<" "<<marks<<endl;
}
};

// void print(Student s){
//     cout<<s.name<<" "<<s.roll<<" "<<s.marks<<endl;
// }

int main(){
    Student s1("diksha",1111,88);
    s1.print();
    s1.name="diya";   //means yha pr alg se change wala fun bnanae ki bh need nh pad rhi hai we can directly change the name
    s1.print();     

    Student s2("geetika",1122,78);
    s2.print();

    return 0;
}