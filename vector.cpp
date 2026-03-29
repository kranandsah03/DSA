#include <iostream>
#include <vector>
using namespace std;

// // linear search in vector.

// int linearSearch(vector<int>vec, int target){
//     int ans = 0;
//     for(int i=0; i<vec.size(); i++){
//         if (vec[i] == target){
//             ans = i;
//         }
//     }
//     return ans;

// }
// int main(){
//     vector <int> vec = {56, 21, 42, 38, 11};
//     int target = 21;
    
//     int answer = linearSearch(vec, target);
//     cout << "index of a target is : "<< answer;

//     return 0;
// }



// // reverse the vector
// void reverse(vector<int>&vec){
//     int start = 0;
//     int end = vec.size() - 1;

//     for(; start < end; start++){
//         swap(vec.at(start), vec.at(end));
//         end--;
//     }
// }
// int main(){
//     vector<int>vec = {1, 2, 3, 5, 8};

//     reverse(vec);
    
//     for(int val : vec){
//         cout << val; 
//     }
// }

int main(){
    vector<int>vec(5);
    cout << "enter your values in vector : ";
    for(int i=0; i < 5; i++){
        cin >> vec[i];
    }
    cout << "your values are : ";
    for(int val : vec){
        cout <<  val ;
    }
}
