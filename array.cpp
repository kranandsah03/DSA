// loops in array
#include<iostream>
using namespace std;

// // to find smallest value in the array
 
// int main(){
//     int size = 5;
//     int arr[size] ;
//     int smallest = INT16_MAX;
//     cout << "enter your array : ";
//     for(int i =0; i<size; i++){
//         cin >> arr[i];
//     }
    
//     for(int i = 0; i<size; i++){
//         if(arr[i] < smallest){
//             smallest = arr[i];
//         }
//     }
//     cout << "your smallest number is : " << smallest;
//     return 0;

// }

// // to find largest value in the array

// int main(){
//     int arrSize = 7;
//     int arr[arrSize] = {56, 41, 23, 82, 45, 96, 64};
//     int largest = INT16_MIN;

//     for(int i=0; i<arrSize; i++){
//         if (arr[i] > largest){
//             largest = arr[i];
//         }
//     }
//     cout  << "your largest value is : " << largest << endl;

//     return 0;
// }

// to find index of the largest value in the array

int main(){
    int size = 6;
    int arr[size] = {23, 52, 63, 86, 20, 91};
    int index = -1;
    int largest = INT16_MIN;

    for(int i=0; i<size; i++){
        if (arr[i]>largest){
            largest = arr[i];
            index = i;
        }
    }
    cout << "index of largest value : " << index;
    return 0;
}