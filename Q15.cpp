#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of entries: ";
    cin >> n;

    double sales, maxSales = -1e9; // 

    for(int i = 1; i <= n; i++) {
        cout << "Enter sales figure " << i << ": ";
        cin >> sales;

        if(sales > maxSales) {
            maxSales = sales; // 
        }
    }

    cout << "Maximum sales figure is: " << maxSales << endl;

    return 0;
}-32678 to 
