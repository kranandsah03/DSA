#include <iostream>
using namespace std;

// // sum of 2 value by using function

// int sum(int a, int b){
//     int sum = a+b;
//     return sum;
// }

// int main (){
//     cout << "val = "<< sum(96, 55);
//     return 0;
// }

// // minimum of two numbers

// int minimum(int a, int b){
//     if (a<b){
//       return a;
//     } else {
//         return b;
//     }
// }

// int main(){
//     int min = minimum(56,11);
//     cout << "minimum value is "<< min;
//     return 0;
// }

// // sum of N numbers.

// int sumation(int n){
//     int sum = 0;
//     for(int i = 0; i <= n; i++){
//         sum += i;
//     }
//     return sum;
// }

// int main(){
//     cout << "sum = " << sumation(5) << endl;
//     cout << "sum = "<< sumation(100) << endl;
    
//     int n;
//     cout << "enter the number = ";
//     cin >> n;
//     cout << "your sum is "<< sumation(n);

//     return 0;
// }

// // factorial of n

// int factorial(int n){
//     int fact = 1;
//     for(int i = 1; i <= n; i++){
//         fact *= i;
//     }
//     return fact;
// }

// int main(){
//     int a;
//     cout << "enter the number= ";
//     cin >> a;

//     cout << "factorial of the given number is " << factorial(a);

//     f 0;

// }

// // sum of digits of a number

// int sumOfDigite(int num){
//     int digiSum = 0;

//     for(; num > 0; num /= 10){
//         int lastDigi = num % 10;

//         digiSum += lastDigi;
//     }
//     return digiSum;
// }

// int main(){
//     cout << "sum of digits is: " << sumOfDigite(12345);

//     return 0;
// }
    
// // calculate nCr binomial coeficient for n and r

// int factorial(int n){
//     int fact = 1;

//     for (int i = 1; i <= n; i++) {
//         fact *= i;
//     }
//     return fact;
// }

// int nCr(int n, int r) {
//     int fact_n = factorial(n);
//     int fact_r = factorial(r);
//     int fact_nmr = factorial(n - r);

//     int val = fact_n / (fact_r * fact_nmr);

//     return val;
// }

// int main() {
//     int n = 6, r = 3;

//     cout << "nCr = " << nCr(n, r);

//     return 0;
// }

// // write a function if a number is prime or not

int prime(int n){
    bool isPrime = true;
    for(int i = 2; i < n; i++){
        if(n % i == 0){
            isPrime = false;
        }
    }
    if(isPrime == true){
        return true;
    } else {
        return false;
    }
}

int main(){
    int num = 86;
    if(prime(num)){
        cout << "it is a prime number";
    }else{
        cout << "it is non prime number";
    }

    return 0;

}
