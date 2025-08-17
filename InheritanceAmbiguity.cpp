#include <iostream>
using namespace std;
class A {
    public:
    int value;
    void fun() {
        cout << "Function from class A" << endl;
    }

};

class B {
public:
void fun() {
    cout << "Function from class B" << endl;}
};

class C : public A ,public B {
public:
void fun() {
    cout << "Function from class C" << endl;}
};

int main(){
    C obj;
    obj.B::fun(); // Calls function from class B with scope resolution operator
    obj.A::fun(); // Calls function from class A with scope resolution operator
}