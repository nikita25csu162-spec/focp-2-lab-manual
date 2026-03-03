
#include <iostream>
using namespace std;

class ElectricityBill
{
public:
    void calculateBill(int units)
    {
        float bill = units * 5;
        cout << "Bill (Default rate ₹5/unit): ₹" << bill << endl;
    }

    void calculateBill(int units, float rate)
    {
        float bill = units * rate;
        cout << "Bill (Custom rate): ₹" << bill << endl;
    }

    void calculateBill(int units, float rate, float fixedCharge)
    {
        float bill = (units * rate) + fixedCharge;
        cout << "Bill (Custom rate + Fixed charge): ₹" << bill << endl;
    }
};

int main()
{
    ElectricityBill obj;
    obj.calculateBill(100);                  
    obj.calculateBill(100, 6.5);             
    obj.calculateBill(100, 6.5, 50);         
    return 0;
}