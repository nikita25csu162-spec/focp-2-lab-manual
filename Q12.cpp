#include <iostream>
using namespace std;

class Triangle
{
public:
    int a, b, c;

    void check()
    {
        cin >> a >> b >> c;

        if (a + b > c && a + c > b && b + c > a)
            cout << "Valid\n";

        if (a == b && b == c)
            cout << "Equilateral";

        if ((a == b || b == c || a == c) && !(a == b && b == c))
            cout << "Isosceles";

        if (a != b && b != c && a != c)
            cout << "Scalene";
    }
};

int main()
{
    Triangle t;
    t.check();
    return 0;
}
