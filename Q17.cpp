#include <iostream>
using namespace std;

int a, b;  

void getData()
{
    cout << "Enter two numbers: ";
    cin >> a >> b;
}

void displayResult(int result)
{
    cout << "Result = " << result << endl;
}

int addition()
{
    return a + b;
}

int calculate(int x, int y, char op)
{
    if (op == '+')
        return x + y;
    else if (op == '-')
        return x - y;
    else if (op == '*')
        return x * y;
    else if (op == '/')
        return x / y;
    else if (op == '%')
        return x % y;
    else
        return 0;
}

int main()
{
    char choice;

    getData();   

    cout << "Choose operation (+, -, *, /, %): ";
    cin >> choice;

   
    cout << "Addition using no parameter function: " << addition() << endl;

    
    int result = calculate(a, b, choice);

    displayResult(result);

    return 0;
}