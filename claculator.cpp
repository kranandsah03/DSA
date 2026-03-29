#include <iostream>
using namespace std;

int main(){
    float a, b;
    cout << "enter the first number: ";
    cin >> a;
    cout << "enter the second number: ";
    cin >> b;

    float sum = a+b;
    float minus = a-b;
    float multipliction = a*b;
    float division = a/b;

    cout << "your sum is: "<< sum<< endl;
    cout << "your sustraction is: "<< minus<< endl;
    cout << "your multiplication is: "<< multipliction<< endl;
    cout << "your division is: "<< division<< endl;

    return 0;
}