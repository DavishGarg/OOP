#include <iostream>
using namespace std;
class student{
    private:
    string name;
    int age;

    public:
    int getage(){
        return age;
    }

    string getname(){
        return name;
    }

    void setage(int a){
        age = a;
    }
    void setname(string name1){
        name = name1;
    }
};

int main() {
    student student1;
    student1.setage(20);
    student1.setname("Ram");

    cout << student1.getage() << endl << student1.getname() << endl;

}