#include <iostream>
using namespace std;

int main() {
    int year;
    bool isLeap = true;

    cout << "Enter a year: ";
    cin >> year;

    for (int i = 1; i <= 1; i++) {
        if (year % 400 == 0) {
            isLeap = true;
        }
        else if (year % 100 == 0) {
            isLeap = false;
        }
        else if (year % 4 == 0) {
            isLeap = true;
        }
        else {
            isLeap = false;
        }
    }

    if (isLeap) {
        cout << year << " is a Leap Year (February has 29 days)";
    } else {
        cout << year << " is NOT a Leap Year (February has 28 days)";
    }

    return 0;
}
