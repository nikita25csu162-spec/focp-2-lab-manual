#include <iostream> 
using namespace std;

int main() {
    string username;
    cout << "Enter username: ";
    getline(cin, username);
    bool isValid = true;
    if(username.length() == 0) {
        isValid = false;
    }
    for(int i = 0; i < username.length(); i++) {
        if(!isalnum(username[i])) { 
            isValid = false;
            break;
        }
    }

    if(isValid)
        cout << "Username accepted." ;
    else
        cout << "Invalid username! No spaces or special characters allowed." ;

    return 0;
}