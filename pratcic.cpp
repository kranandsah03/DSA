#include <iostream>
using namespace std;

// int ncrFactorial(int n, int r){
//     int nFactorial = 1;
//     for (int i=1; i<=n; i++){
//         nFactorial *= i; 
//     }

//     int rFactorial = 1; 
//     for (int i=1; i<=r; i++){
//         rFactorial *= i;
//     }

//     int x = n-r;
//     int nr = 1; 
//     for (int i= 1; i<=x; i++){
//         nr *= i;
//     }

//     int dinominator = rFactorial * nr;
//     int ncr = nFactorial/dinominator;

//     return ncr;
// }

int primeNo(int a){
    bool isPrime = true;
    for(int i=2; i<a; i++){
        if (a%i==0){
            isPrime = false; 
        }
    }

    if ( isPrime == true){
        return true;
    }else{
        return false;
    }

}


int main(){
    cout << primeNo(10);

    return 0;
}