#include <iostream>
using namespace std;

int main()
{
    char op;
    cout << "Please Select A Operator : + - * /" << endl;
    cin >> op;
    cout << "Enter first number : ";
    int num1;
    cin >> num1;
    cout << "Enter second number : ";
    int num2;
    cin >> num2;
    if (op == '+')
    {
        int result = num1 + num2;
        cout << "Addition of your numbers is : " << result;
    }
    if (op == '-')
    {
        int result = num1 - num2;
        cout << "Substraction of your numbers is : " << result;
    }
    if (op == '*')
    {
        int result = num1 * num2;
        cout << "multiplication of your numbers is : " << result;
    }
    if (op == '/')
    {
        int result = num1 / num2;
        cout << "division of your numbers is : " << result;
    }

    return 0;
}