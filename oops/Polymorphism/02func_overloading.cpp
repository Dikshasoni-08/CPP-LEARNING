//function overloading

#include<iostream>
using namespace std;

class Calculator {
public:

    void add(int a, int b) {
        cout << a + b << endl;
    }

    void add(int a, int b, int c) {
        cout << a + b + c << endl;
    }

    void add(float a, float b) {
        cout << a + b << endl;
    }
};

int main() {
    Calculator c;

    c.add(10, 20);
    c.add(10, 20, 30);
    c.add(2.5f, 3.5f);

    return 0;
}
