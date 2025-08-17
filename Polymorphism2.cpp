#include <iostream>
using namespace std;
// Operator overloading example
// In this example, we overload the '+' operator to subtract two objects of class A.
class A {
    public:
    int a;
    int b;

    void operator+ (A &obj){
        int value1 = this->a;
        int value2 = obj.a;
        cout << "output is " << value2 - value1 << endl;
    }
};

int main(){
    A obj1, obj2;
    obj1.a = 10;
    obj2.a = 20;
    obj1 + obj2;
}