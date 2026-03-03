#include <iostream>
using namespace std;

int main() {
    string input, cleaned = "";
    cout << "Enter text: ";
    getline(cin, input);
    bool spaceFound = false;

    for (int i = 0; i < input.length(); i++) {
        if (isspace(input[i])) {
            if (!spaceFound && cleaned.length() > 0) {
                cleaned += ' ';
                spaceFound = true;
            }
        } else {
            cleaned += input[i];
            spaceFound = false;
        }
    }
    if (cleaned.length() > 0 && cleaned[cleaned.length() - 1] == ' ')
        cleaned.erase(cleaned.length() - 1);
    for (int i = 0; i < cleaned.length(); i++) {
        if (i == 0)
            cleaned[i] = toupper(cleaned[i]);
        else
            cleaned[i] = tolower(cleaned[i]);
    }
    int wordCount = 0, digitCount = 0, specialCount = 0;

    for (int i = 0; i < cleaned.length(); i++) {

        if (isdigit(cleaned[i]))
            digitCount++;

        else if (!isalnum(cleaned[i]) && cleaned[i] != ' ')
            specialCount++;
    }
    if (cleaned.length() > 0)
        wordCount = 1;

    for (int i = 0; i < cleaned.length(); i++) {
        if (cleaned[i] == ' ')
            wordCount++;
    }
    cout << "\nNormalized String: " << cleaned << endl;
    cout << "Total Words: " << wordCount << endl;
    cout << "Total Digits: " << digitCount << endl;
    cout << "Total Special Characters: " << specialCount << endl;

    return 0;
}