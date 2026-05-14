#include <iostream>
using namespace std;

// function defination;
void printHello()
{
    cout << "Hello World!";
    cout << endl;
}
void sum(int a, int b)
{
    cout << a + b;
    cout << endl;
}
// QS : CALCULATE SUM OF DIGITS

void sumOfDigits()
{
    int num = 1456;
    int digitSum = 0;
    while (num > 0)
    {
        int lastDigit = num % 10;
        digitSum += lastDigit;
        num = num / 10;
    }
    cout << digitSum;
}

int main()
{
    sumOfDigits();
    return 0;
}