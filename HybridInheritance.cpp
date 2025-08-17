#include <iostream>
using namespace std;

class A {
public:
    void fun() {
        cout << "Function from class A" << endl;
    }
};

class B : virtual public A {
public:
    void fun1() {
        cout << "Function from class B" << endl;
    }
};

class C : virtual public A {
public:
    void fun2() {
        cout << "Function from class C" << endl;
    }
};

class D : public B, public C {
public:
    void fun3() {
        cout << "Function from class D" << endl;
    }
};

int main() {
    D obj;
    obj.fun();   // ✅ Works: Calls function from class A (no ambiguity)
    obj.fun2();  // ✅ Calls function from class C
    obj.fun3();  // ✅ Calls function from class D
    obj.fun1();  // ✅ Calls function from class B
}
