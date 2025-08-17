#include <iostream>
using namespace std;
class A{
    public:
    int value;

    void fun(){
        cout << "Function 1" << endl;
    }
};

class B : public A{
 public:
 int age;
};

int main(){
    B obj;
    obj.value = 9;
    obj.age = 20;
    cout << obj.value << endl << obj.age << endl;
    obj.fun();
}