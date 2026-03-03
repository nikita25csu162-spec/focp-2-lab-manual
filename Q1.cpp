#include <iostream>
using namespace std;

int main() {
    float a1, b2, c3, average;
    cout << "Enter marks of three students: ";
    cin >> a1 >> b2 >> c3;
    average = (a1 + b2 + c3) / 3;
    cout << "Average marks = " << average << endl;

    return 0;
}
