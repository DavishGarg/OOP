#include <iostream>
using namespace std;
class hero{
private:
int health;
public:
char level;
int gethealth(){
    return health;
}
char getlevel(){
    return level;
}
void sethealth(int h){
    health = h;
}
void setlevel(char ch){
    level = ch;
}
};

int main(){
hero h1;
h1.sethealth(90);
h1.setlevel('B');
cout << h1.gethealth() << endl << h1.getlevel();
}