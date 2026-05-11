#include <iostream>
using namespace std;

int main()
{
    string name = "Ahmed";
    int age = 23;
    char grade = 'a';
    float PI = 3.14f;
    bool adult = true; // TRUE => 1 | FALSE => 0
    bool price = 99.9;
    cout << "My Name Is " << name << endl << "I am " << age << " Year's Old " << endl << "I Also Know Value Of PI " << PI << endl << "Price Of My Shoe Is " << price;

    int age;
    cout << "Enter Your Age " << endl;
    cin >> age;
    return 0;
}