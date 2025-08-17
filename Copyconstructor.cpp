 #include <iostream>
 #include <cstring>
using namespace std;

class hero {
private:
    int health;

public:
    char level;
    char *name;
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
};

int main(){
    // hero suresh(70, 'B');
    // suresh.print();

    // hero R(suresh); // Copy constructor
    // R.print();

    hero hero1;
    hero1.sethealth(12);
    hero1.setlevel('A');
    char name[7] = "Davish";
    hero1.setname(name);

    hero1.print();

    // default copy constructor use shallow copy or print shallow copy 
    hero hero2(hero1);
    hero2.print();

    hero1.name[0] = 'R';
    hero1.print();

    hero2.print();
}