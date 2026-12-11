#include<iostream>
#include<vector>
using namespace std;

class Vector{
    public:
    int size;
    int capacity;   
    int* arr;    //pointer that stores the address of dynamic array

    Vector(){
        size = 0;
        capacity =1;
        arr = new int[1];    //Heap memory mein one integer ki dynamic array create hogi
    }

    void add(int ele){
        if(size==capacity){    //condition of fill array
          capacity *= 2;
          int* arr2 = new int[capacity];    //A new dynamic array is created with the increased capacity
         
          for(int i=0 ; i<size ; i++){  //All existing elements are copied from the old array to the new array
            arr2[i] = arr[i];
          }

          //delete[] arr; //this will free the old memory and now the elemnt will be inserted whether resizing happens or not
          arr = arr2;   //Now arr points to the new array
          
        
        } 

        else{
            arr[size]=ele;  //if the array is not full then then us index pr us element ki value rakh do (size=0)
            size++;  //now size becomes 1
        }
    
}

    void print(){
        for(int i=0 ; i<size ; i++){    //This loop prints all the elements currently stored in the array
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    //detsructor
    ~Vector(){
        delete[] arr;
    }

};

int main(){
    Vector v1;  
    
    cout<<v1.size<<" "<<v1.capacity<<endl;
    v1.add(10);  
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