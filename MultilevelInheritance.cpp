#include <iostream>
using namespace std;

class A{
    public:
    int age;

    void fun(){
        cout << "From A";
    }
};

class B : public A{
    public:
    int value;

    void fun1(){
        cout << "From B";
    }
};

class C : public B{
    public:
    int num;

    void func2(){
        cout << "From C";
    }
};

int main(){
    C obj1;
    obj1.num = 2;
    cout << obj1.num << endl;

    obj1.value = 8;
    cout << obj1.value << endl;

    obj1.func2() ;
    cout << endl;
    obj1.fun1() ;
    cout << endl;
    obj1.fun() ;
    cout << endl;

    obj1.age = 20;
    cout << obj1.age << endl;

}