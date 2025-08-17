#include <iostream>
using namespace  std;
class A{
    public:
    int value;

    void func(){
        cout << "Hello ji" << endl;
    }

}; 
class B{
    public:
    int age;

    void func2(){
        cout << "Hello from func2" << endl;
    }
}; 
class C : public A , public B{
    public:
}; 

int main(){
    C obj;
    obj.value = 2;
    obj.age = 20;
    cout << obj.value << endl;
    obj.func();
    cout << obj.age << endl;
    obj.func2();
}
