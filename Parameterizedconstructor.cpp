#include <iostream>
using namespace std;

class hero {
private:
    int health;

public:
    char level;

    // constructor with int & char
    hero(int h, char ch){
        cout << "this -> " << this << endl;
        this->health = h;
        this->level = ch;
    }

    // constructor with int only
    hero(int h){
        cout << "this -> " << this << endl;
        this->health = h;
        this->level = 'Z'; // default value
    }

    int gethealth() {
        return health;
    }

    char getlevel() {
        return level;
    }

    void sethealth(int h) {
        health = h;
    }
    void setlevel(char ch) {
        level = ch;
    }
};

int main() {
    hero ramesh(90);   // calls int-only constructor
    cout << "Address of ramesh: " << &ramesh << endl;
    cout << ramesh.gethealth() << endl;
    cout << ramesh.getlevel() << endl;

    hero temp(80, 'A');  // calls int+char constructor
    cout << "Address of temp: " << &temp << endl;
    cout << temp.gethealth() << endl;
    cout << temp.getlevel() << endl;
}
