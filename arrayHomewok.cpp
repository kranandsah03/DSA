// // write a function to calculate the sum and product of all element in the array.

// #include<iostream>
// using namespace std;

// void sumAndProduct(int size, int arr[], int &sum, int &product){
//     for(int i=0; i<size; i++){
//         sum = sum + arr[i];
//         product = product * arr[i];
//     }
// }
// int main(){
//     int size = 4;
//     int arr[size] = {10, 10, 10, 10};
//     int sum = 0;
//     int product = 1;

//     sumAndProduct(size, arr, sum, product);

//     cout << "your sum is : " << sum << endl;
//     cout << "your product is : " << product;

//     return 0;
// }


// // To swap the max and min number of an array

// #include<iostream>
// using namespace std;

// void swapMinAndMax(int size, int arr[]){
//     int max = INT16_MIN;
//     int min = INT16_MAX;
//     int maxindex = -1;
//     int minindex = -1;

//     for(int i=0; i<size; i++){
//         if(arr[i] > max){
//             max = arr[i];
//             maxindex = i;
//         }

//         if (arr[i] < min){
//             min = arr[i];
//             minindex = i;
//         }
//     }
    
//     if (maxindex != -1  && minindex != -1){
//         swap(arr[maxindex], arr[minindex]);
//     }

// }

// int main(){
//     int size = 5;
//     int arr[size] = {5, 6, 7, 8, 9};

//     swapMinAndMax(size, arr);

//     for (int i=0; i<size; i++){
//         cout  << arr[i] << " ";
//     }
    
//     return 0;
// }


#include<iostream>
using namespace std;

void printUnique(int arr[], int size) {
    bool isUnique;

    for(int i = 0; i < size; i++) {
        isUnique = true;

        for(int j = 0; j < size; j++) {
            if(i != j && arr[i] == arr[j]) {
                isUnique = false;
                break;
            }
        }

        if(isUnique) {
            cout << arr[i] << " ";
        }
    }
}

int main() {
    int arr[] = {5, 2, 5, 3, 4, 2, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    printUnique(arr, size);
    cout << "Unique elements in array: ";
    // printUnique(arr, size);

    return 0;
}
