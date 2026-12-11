//if hume jo private member hai usko print kra hai to we can use getter
//if us private member ki value bh change krani hai to we can use setter


#include<iostream>
using namespace std;

class Student{
public:
   string name;
   int rno;

   //default constructor
   Student(){

   }

   //parameterized constructor
   Student(string n , int  r , float m){
    name = n;
    rno = r;
    marks = m;
   }

   void display(){
    cout<<name<<" "<<rno<<" "<<marks<<endl;
   }

   //getter
   float getMarks(){
    return marks;
   }

   //setter
   void setMarks(float m){
       marks = m;
   }

   private:
      float marks;

};

int main(){
    Student s1("diksha" , 111 , 88);
    s1.display();

    cout<<s1.getMarks()<<endl;  //using getter we can jut print the marks but cannot chnage it

    s1.setMarks(80);  //we changed the marks jbki vo private tha with the help of setter
    
    s1.display();
}

