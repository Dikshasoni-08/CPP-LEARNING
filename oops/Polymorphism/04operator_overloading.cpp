#include<iostream>
using namespace std;

class Loading{
    public:
        void sum(int a , int b){
            cout<<a+b<<endl;
        }

        
        void sum(string c , string d){
            cout<<c+d<<endl;
        }
};

int main(){
   Loading l;
   l.sum(2,5);  //'+' is behaving differently with int and string
   l.sum("diksha","soni");

   return 0;
}