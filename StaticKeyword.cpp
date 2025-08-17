 #include <iostream>
 #include <cstring>
using namespace std;

class hero {
private:
    int health;

public:
    char level;
    char *name;
    static int timetocomplete;
// Default constructor
    hero(){
        cout << "Default constructor called" << endl;
        name = new char[100];
    }
// parameterized constructor
    hero(int health){
        this->health = health;
    }
    hero(int health, char level) {
        this->health = health;
        this->level = level;
    }

    // copy constructor  : in this deep copy are used or formed 
    hero(hero &temp){
        char *ch = new char[strlen(temp.name) + 1];
        strcpy(ch, temp.name);
        this->name = ch;

        this->health = temp.health;
        this->level = temp.level;
        cout << "Copy constructor called" << endl;
    }
    void print(){
        cout << endl;
        cout << "Health: " << health << ", Level: " << level << endl << "Name :" << name << endl;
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

    void setname(char name[]) {
        strcpy(this->name, name);
    }

    static int random(){
        cout << timetocomplete << endl;
    }

    //Deconstructor
    ~hero(){
        cout << "Deconstructor bhai called ";
    }
};

int hero :: timetocomplete = 5;

int main(){

    cout << hero::timetocomplete << endl;
    cout << hero::random() << endl;
    // //static 
    // hero a;

    // //dynamic
    // hero *b = new hero();

    // //manually deconstructor call
    // delete b;

}