// Sum of all odd number.
#include<iostream>
using namespace std;
 
int main (){
    int n = 5;
    int oddSum = 0;
    int evenSum = 0;
    for(int i = 0; i<=n ; i++){
        if(i%2 != 0){
            oddSum += i;
        }else if(i%2 == 0){
            evenSum += i;
        }
    }
    cout << "Sum of odd number : "<< oddSum << endl;
    cout << "Sum of even number : "<< evenSum << endl;
    return 0;
}

// prime number or non prime number.
// #include <iostream>
// using namespace std;

// int main(){
//     cout << "check wether the number is prime or not."<<endl;
//     int n;
//     cout << "enter your number: ";
//     cin >> n;
//     bool isPrime = true;

//     for(int i = 2; i <= n-1; i++){
//         if (n%i == 0){
//             isPrime = false ;
//             break;
//         }
//     }
//     if (isPrime == true){
//         cout << " it is a prime number. \n";
//     } else {
//         cout << "It is a non prime number. \n";
//     }
//     return 0;
// }