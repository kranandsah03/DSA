// #include <iostream>
// using namespace std;

// int main (){elseif.cpp
//     int marks;
//     cout << "enter your marks: ";
//     cin >> marks;

//     if (marks >= 90){
//         cout << "your grade is A.\n";
//     } else if (marks >=80 && marks <90) {   
//         cout << "your grade is B.\n"; 
//     }else if(marks >=70 && marks <80){
//         cout << "your grade is C.\n";
//     }else{
//         cout << "your gradde is D.\n";
//     }

//     return 0;
// }

#include<iostream>
using namespace std;

int main(){
    char ch;
    cout <<"Enter your character: ";
    cin >> ch;

    if(ch >= 'a' && ch <= 'z'){
        cout << "It is a lowercase letter. \n";
    }else if (ch >= 'A' && ch <= 'Z'){
        cout << "It is a uppercase letter. \n";
    }else{
        cout << "It is invalid. ";
    }
    return 0;
}