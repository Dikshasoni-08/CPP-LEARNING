//dynamic memory allocation - data heap memory ke andar store hota hai
//in this hum address store krate hai in pointer without giving the name of variable
//Dynamic Memory Allocation is the process of allocating memory to a variable or object at runtime according to the program's requirements.
//Normally, we declare variables before execution, and memory is allocated automatically.
//But sometimes we don't know in advance how much memory we need. In that situation, we allocate memory while the program is running. This is called Dynamic Memory Allocation.


#include<iostream>
using namespace std;

int main(){
    int* ptr = new int(85);   //here humne koi name nh dia variable ko directly address store kraya hai
    cout<<ptr<<endl;
    cout<<*ptr<<endl;

    return 0;
}