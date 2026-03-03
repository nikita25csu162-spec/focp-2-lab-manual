#include <iostream>
#include <climits>   // For INT_MIN
using namespace std;

int main() {
    int arr[5];

    cout << "Enter 5 numbers: ";
    for(int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int i = 0; i < 5; i++) {
        if(arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    cout << "Largest number: " << largest << endl;

    if(secondLargest == INT_MIN)
        cout << "Second largest number does not exist." ;
    else
        cout << "Second largest number: " << secondLargest ;

    return 0;
}