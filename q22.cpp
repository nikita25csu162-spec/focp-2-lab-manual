#include <iostream>
using namespace std;

class Relation {
public:
    int multiply(int a, int b) {
        cout << "You're a Friend: ";
        return a * b;
    }

    double multiply(double a, double b) {
        cout << "You're a Student: ";
        return a * b;
    }

    double multiply(int a, double b) {
        cout << "You're a Sibling: ";
        return a * b;
    }

    double multiply(double a, int b) {
        cout << "You're a Cousin: ";
        return a * b;
    }
};

int main() {
    Relation obj;

    cout << obj.multiply(2, 3) << ;
    cout << obj.multiply(2.5, 3.5) << ;
    cout << obj.multiply(2, 3.5) << ;
    cout << obj.multiply(2.5, 3) << ;

    return 0;
}