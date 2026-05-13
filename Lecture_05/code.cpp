#include <iostream>
using namespace std;

// function defination;
void printHello(){
    cout << "Hello World!";
    cout << endl;
}
void sum(int a,int b){
    cout << a + b;
     cout << endl;
}

int main(){
    sum(5,6);
    printHello();
    return 0;
}