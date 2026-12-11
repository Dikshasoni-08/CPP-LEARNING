#include<iostream>
#include<string>
using namespace std;

class Student{
    public:
      string name;
      int rno; 

      //default constructor
      Student(){

      }

      //constructor (isko humesha public mai rkhna hai)
      Student(string name , int rno ,  float marks){
          this->rno = rno;
          this->name = name;
          this->marks = marks;
      }

      void display(){
        cout<<name<<" "<<rno<<" "<<marks<<endl;
      }

      //if sirf marks print krane ho to get ka use kr skte hai hum
      float getMarks(){
        return marks;
      }


      private:
        float marks;

};

// void show(Student s){
//     cout<<s.name<<" "<<s.rno<<" "<<s.marks<<endl;
// }

int main(){
    Student s1("diya", 111 , 88);  
    //yha pr to private member mai bh koi error nh aya
    //esa isiliye hua kuki humne costructor mai pdha ki jb vo call hota hai to phle seperate box bnte then usme valus store store hai then object mai 
    //to hum ye keh skte hai ki vo kaam internally ho rha hai or class ke andar to vo access kr hi skta hai 
    //but agr hum parameterized constructor k alawa default se use kre tb erroe ayega 
    
    s1.display();

    //cout<<s1.marks<<endl;  //but hum alg se marks ko print nh kra skte na hi void fun mai likh kr kra skte
    
    //but agr hum class k andar public mai void fun bnaye to hum print kr skte hai

    cout<<s1.getMarks()<<endl; //now we can seperately print the marks
    //but we cannot change this marks just we can print it thsi is because of getter
    Student s2;
    s2.name = "diksha";
    s2.rno = 122;
   // s2.marks = 80;  //see yha erroe ayega kuki yha default constructor call hora hai 
    // cout<<s2.marks;  //even print bbh nh kr skte;
    
   return 0;
}