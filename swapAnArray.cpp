#include<iostream>
using namespace std;

void swapArray(int size, int arr[]){
    int start = 0; 
    int end = size-1;
    for(; start < end; start++){
        swap(arr[start], arr[end]);
        end--;
    }
}

int main(){
    int size = 7;
    int arr[size] = {4, 2, 7, 8, 1, 2, 5};

    swapArray(size, arr);

    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }
    return 0;
}
