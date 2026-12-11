//Normal array ka size fixed hota hai, lekin vector ka size hum program run hote time increase ya decrease kar sakte hain.
//vector is a dynamic array
//if int arr[5]; -> we can only store 5 elements 
//but in vector hum 5 elements se start krke or elements ko add kr skte hai usi mai later on bina new array create kiye
//declaration -> vector<datatype> vector_name;  -> vector<int> v1;
//vector<int> -> creates a vector that stores intger value

#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;

    v.push_back(10);   //inserts elements form back
    v.push_back(20);
    v.push_back(30);

    cout<<"vector elements: ";
    for(int i=0 ; i<v.size() ; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    v.pop_back();  //removes element from back

    cout<<v.size()<<endl;   //shows size of vector
    cout<<v.at(1)<<endl;    //used to access an element at a particular index
    cout<<v.front()<<endl;  //prints first element
    cout<<v.back()<<endl;    //returns last element
    cout<<v.empty()<<endl;   //if empty vector -> returns 1  , otherwise 0

    return 0;

}