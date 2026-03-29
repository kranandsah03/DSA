// // DECIMAL TO BINARY NUMBER.

// #include<iostream>
// using namespace std;

// int decToBinary (int decNum){
//     int ans = 0, pow = 1;
//     for(; decNum > 0; decNum/=2){
//         int rem = decNum%2;
        
//         ans = ans + rem*pow;
        
//         pow = pow * 10;
//     }
//     return ans; 
// }
// int main(){
//     int x;
//     cout << "enter your number that you want to convert into binary number : ";
//     cin >> x;

//     cout << "your binary num is : " << decToBinary(x);

//     return 0;
// }




// BINARY TO DECIMAL NUMBER.

#include <iostream>
using namespace std;

int binToDec(int binNum){
    int ans=0, pow=1;
    for (; binNum>0; binNum /=10){
        
        int rem = binNum % 2;
        ans += rem*pow;

        pow *=2;
    }
    return ans; 
}
int main(){
    int num = 110010;
    int x = binToDec(num);

    cout << "decimal number is : " << x;

    return 0;
}