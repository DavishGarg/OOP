#include <iostream>
using namespace std;
class hero{
private:
int health;

public:
char level;
hero(){
    cout << "constructor" <<endl;
}
};

int main(){
    cout << "hlo"<< endl;
    hero h1;
    cout << "hloooo" << endl;

    hero *h2 = new hero;
}

