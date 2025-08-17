#include <iostream>
using namespace std;
// Compile time polymorphism using function overloading
// In this example, the function 'display' is overloaded to handle different types of parameters.
// This is a form of compile-time polymorphism.
class A{
    public:
    void display(int a) {
        cout << "Integer: " << a << endl;
    }
    void display(){
        cout << "No parameters" << endl;
    }
};

int main(){
    A obj;
    obj.display();
    obj.display(5);
}