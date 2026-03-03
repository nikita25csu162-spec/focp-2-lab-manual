#include <iostream>
#include <string>
using namespace std;

class Candy {
    string color;
    int points;

public:
    void setCandy(string c, int p) {
        color = c;
        points = p;
    }

    void displayCandy() {
        cout << "Candy Color: " << color << ;
        cout << "Points: " << points << ;
    }
};

int main() {
    Candy candy1, candy2;

    candy1.setCandy("Red", 10);
    candy2.setCandy("Green", 20);

    candy1.displayCandy();
    candy2.displayCandy();

    return 0;
}