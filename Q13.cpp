#include <iostream>
#include <cmath>
using namespace std;

class Quadratic {
private:
    double a, b, c;

public:
    void input() {
        cout << "Enter coefficients a, b, c: ";
        cin >> a >> b >> c;
    }

    void solve() {
        double D = b*b - 4*a*c; // discriminant

        if (D >= 0) {
            double root1 = (-b + sqrt(D)) / (2*a);
            double root2 = (-b - sqrt(D)) / (2*a);
            cout << "Root 1: " << root1 << endl;
            cout << "Root 2: " << root2 << endl;
        } else {
            double realPart = -b / (2*a);
            double imagPart = sqrt(-D) / (2*a);
            cout << "Root 1: " << realPart << " + " << imagPart << "i" << endl;
            cout << "Root 2: " << realPart << " - " << imagPart << "i" << endl;
        }
    }
};

int main() {
    Quadratic q;
    q.input();
    q.solve();
    return 0;

}
