#include<iostream>
#include<vector>
using namespace std;

//size - means kitne elements vector mai hai
//capacity - kitne elements vo hold kr skta hai
//if size=capacity hoga to capacity humesha double ho jayegi
//initially hum size ko 0 and capacity ko 1 rkhenge
//we will need only 3 variables size, capacity, arr
//initially 1 size ka array bnayenge
 
class Vector{
    public:
    int size;
    int capacity;   //we will initialize this valus using degault constructor
    int* arr;  //make array like this    //pointer that stores the address of dynamic array

    Vector(){
        size = 0;
        capacity =1;
        arr = new int[1];  //humne 1 size ka array create kr diya   //Heap memory mein one integer ki dynamic array create hogi
    }

    void add(int ele){
        if(size==capacity){  //so now we have to make double size ka array jisme humne capacity ko double kr denge
          capacity *= 2;
          int* arr2 = new int[capacity];    
          //ab capacity to double krdi ab jo old array hai uski values ko new array mai copy krenge   
          for(int i=0 ; i<size ; i++){
            arr2[i] = arr[i];
          }
          arr = arr2;  //means ab humne old array mai bhi new array ka address dal dia hai ab jb bh hum old array ko call krenge new bh hoga
          //means dono array ek hi address ko point kre hai
        }

        else{
            arr[size]=ele;  //means agr size=capacity nh hai to us jagah pr us element ko daldo (arr[3]=6)
            size++;  //fir us place se ek kadam age bad jao
        }
    }

    void print(){
        for(int i=0 ; i<size ; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};

int main(){
    Vector v1;  //object created
    
    cout<<v1.size<<" "<<v1.capacity<<endl;
    v1.add(10);  //abhi error ayega kuki push_back name ka koi memmber hi mh hai abhi vector mai
    v1.print();

    cout<<v1.size<<" "<<v1.capacity<<endl;
    v1.add(20);
    v1.print();

    cout<<v1.size<<" "<<v1.capacity<<endl;
    v1.add(30);
    v1.print();

    cout<<v1.size<<" "<<v1.capacity<<endl;
    v1.add(40);
    v1.print();

    cout<<v1.size<<" "<<v1.capacity<<endl;

    return 0;
}