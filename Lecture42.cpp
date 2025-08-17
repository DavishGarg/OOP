#include <iostream>
using namespace std;
class hero{
    public:
   string name;
   int health;
   char level;
};

int main() {
hero h1;
h1.name = "Superman";
h1.health= 90;
h1.level = 'A';
cout << h1.name << endl << h1.health << endl << h1.level;
}