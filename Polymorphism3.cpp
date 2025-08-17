#include <iostream>
using namespace std;
// Runtime polymorphism using function overriding
// In this example, the method 'speak' is overridden in class B.
// This is a form of runtime polymorphism.
// When an object of class B calls 'speak', it executes the overridden method in class B.
class A {
public:
void speak(){
    cout << "Speaking..." << endl;
}
};

class B : public A {
public:
void speak(){
    cout << "Speaking in B..." << endl;
}
};

int main(){
    B obj;
    obj.speak(); // Calls the overridden method in class B
}