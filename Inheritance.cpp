#include <iostream>
using namespace std;
class human{
    public:
    int age;
    int height;
    int weight;

    public:
    int getage(){
        return age;
    }

    void setage(int a){
        age = a;
    }
    void setweight(int w){
        weight = w;
    }
};

class men : public human{
    public:
    string color;
    void sleep() {
        cout << "Men sleeping" << endl;
    }
};
int main(){

    men obj1;
    human obj2;
    obj2.age = 21;
    cout << obj2.age << endl;
    obj1.age = 20;
    obj1.weight = 88;
    obj1.color = "white";
    cout << obj1.age << endl << obj1.weight << endl << obj1.color << endl;

    obj1.sleep();
}