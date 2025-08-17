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

char getlevel() {
    return level;
}

void sethealth(int h){
    health =h;
}
void setlevel(char ch){
    level = ch;
}
};
int main() {

// static allocation
hero h1;
h1.sethealth(90);
h1.setlevel('A');
cout << h1.gethealth() << endl << h1.getlevel() << endl;


//Dynamic allocation : do trike hh isme dereference operatork sth .operator use kro ya fir -> arrow ka use kro
hero *h2 = new hero;
(*h2).sethealth(80);
(*h2).setlevel('B');
cout << (*h2).gethealth() << endl << (*h2).getlevel() << endl;
cout << h2->gethealth() << endl << h2->getlevel() << endl;



}