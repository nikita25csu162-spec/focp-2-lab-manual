#include <iostream>
using namespace std;

class PrimeCheck
{
public:
    void check(int n)
    {
        int flag = 0;

        if (n < 2)
            flag = 1;
        else
        {
            for (int i = 2; i <= n / 2; i++)
            {
                if (n % i == 0)
                {
                    flag = 1;
                    break;
                }
            }
        }

        if (flag == 0)
            cout << "Prime Number";
        else
            cout << "Not a Prime Number";
    }
};

int main()
{
    int n;
    cin >> n;

    PrimeCheck p;
    p.check(n);

    return 0;
}