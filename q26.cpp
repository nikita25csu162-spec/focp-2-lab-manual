#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int marks;

public:
    Student() {
        name = "Unknown";
        marks = 0; 
    }

    Student(string n, int m) {
        name = n;
        marks = m;
    }

    void display() const {
        cout << "Student Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "------------------------" << endl;
    }
};

int main() {

    Student s1;
    Student s2("Nikita", 92);

    cout << "First Object (Default Constructor):" << endl;
    s1.display();

    cout << "Second Object (Parameterized Constructor):" << endl;
    s2.display();

    return 0;
}