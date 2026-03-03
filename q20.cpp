#include <iostream>
using namespace std;

class Area {
public:

    int calculateArea(int side) {
        return side * side;
    }
    int calculateArea(int length, int breadth) {
        return length * breadth;
    }
};

int main() {

    Area obj;

    int squareArea = obj.calculateArea(5);          
    int rectangleArea = obj.calculateArea(6, 4);    

    cout << "Area of Square: " << squareArea << endl;
    cout << "Area of Rectangle: " << rectangleArea << endl;

    return 0;
}