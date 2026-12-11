#include<iostream>
#include<vector>
using namespace std;

class Vector{
    public:
        int size;
        int capacity;
        int* arr;

        //constructor
        Vector(){
            size = 0;
            capacity = 1;
            arr = new int[1];
        }

        void add(int ele){
             if(size==capacity){
                capacity *= 2;
                int* arr2 = new int[capacity];

                for(int i=0 ; i<size ; i++){
                    arr2[i] = arr[i];
                }

             }
             arr[size++] = ele;
        }

        void print(){
            for(int i=0 ; i<size ; i++){
                cout<<arr[i]<<" ";
            }
            
            cout<<endl;

        }

        int get(int idx){
            if(idx==0){
               cout<<"array is empty"<<endl;
               return -1;        
            }
            if(idx>=size  ||  idx<0){
                cout<<"invalid index"<<endl;
                return -1;
            }
            return arr[idx];
        }

        void remove(){
            if(size==0){
                cout<<"array is empty"<<endl;
            }
            size--;
        }

};
int main(){
    Vector v;

    cout<<v.size<<" "<<v.capacity<<endl;
    v.add(10);
    v.print();
    cout<<v.size<<" "<<v.capacity<<endl;
    v.add(20);
    v.print();
    cout<<v.size<<" "<<v.capacity<<endl;
    v.add(30);
    v.print();
    cout<<v.size<<" "<<v.capacity<<endl;

    cout<<v.get(1)<<endl;

    cout<<v.get(10)<<endl;

    v.remove();
    cout<<v.size<<" "<<v.capacity<<endl;
    v.print();

    return 0;
}