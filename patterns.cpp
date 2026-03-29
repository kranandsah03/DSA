// // SQUARE PATTERN
// // QUESTION 1 (for numbers)

// 1 2 3
// 1 2 3
// 1 2 3

// #include<iostream>
// using namespace std;

// int main(){
//     int n=3;
//     for(int i = 1; i<=n; i++){
//         for(int j = 1; j <=n; j++){
//             cout << j<< " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// //QUESTION 2 (for characters)

// A B C D
// A B C D
// A B C D
// A B C D

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for(int i = 0; i < n; i++){
//         char ch = 'A';
//         for(int j = 0; j < n; j++){
//             cout << ch << " ";
//             ch += 1;
//         }
//         cout << endl;
//     }
//     return 0;
// }

// // QUESTION 3 (for stars)

// * * * * 
// * * * *
// * * * *
// * * * *

// #include<iostream>
// using namespace std;

// int main(){
//     int n=4;
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < n; j++){
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// // QUESTION 4 

// 1 2 3 
// 4 5 6
// 7 8 9

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 3;
//     int num = 1;
//     for(int i = 1; i < n+1; i++){
//         for(int j = 1; j < n+1; j++){
//             cout << num <<" " ;
//             num+=1;
//         }
//         cout << endl;
//     }
//     cout << "After pattern: "<< num; 
//     return 0;
// }

// // QUESTION 5 

// A B C 
// D E F
// G H I

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 3;
//     char ch = 'A';

//     for(int i = 1; i < n+1; i++){
//         for(int j = 1; j < n+1; j++){
//             cout << ch << " ";
//             ch += 1;
//         }
//         cout << endl;
//     }
//     return 0;
// }



// // TRINGLE PATTERN
// // QUESTION 1

// * 
// * *
// * * *
// * * * *

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < i+1; j++){
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// // QUESTION 2

// 1 
// 2 2
// 3 3 3
// 4 4 4 4

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for (int i = 0; i < n; i++){
//         for (int j = 0; j < i+1; j++){
//             cout << i+1 << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// // QUESTION 3

// A 
// B B
// C C C
// D D D D
// E E E E E

// #include <iostream>
// using namespace std;

// int main (){
//     int n = 5;
//     for(int i = 0; i < n; i++){
//         char ch ='A'+i;
//         for(int j = 0; j < i+1; j++){
//             cout << ch << " ";
//         }
//         cout << endl;
//     } 
//     return 0;
// }

// // QUESTION 4

// 1 
// 1 2
// 1 2 3
// 1 2 3 4
// 1 2 3 4 5

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for(int i = 0; i < n; i++){
//         // int num = 1;
//         for (int j = 0; j < i+1 ; j++)
//         {
//             cout << j+1 << " ";
//             // num += 1;
//         }
//         cout << endl;
//     }
//     return 0;
// }

// // QUESTION 5

// A 
// A B
// A B C
// A B C D
// A B C D E

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for(int i = 0; i < n; i++){
//         char ch = 'A';
//         for(int j = 0; j < i+1; j++){
//             cout << ch << " ";
//             ch += 1;
//         }
//         cout << endl;
//     }
//     return 0;
// }



// // REVERSE TRINGLE PATTERN
// // QUESTION 1

// 1 
// 2 1
// 3 2 1
// 4 3 2 1

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for (int i = 0; i < n; i++){
//         for (int j = i+1; j > 0; j--){
//             cout << j << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }



// // FLOYEDS TRIANGALE PATTERN
// // QESTION 1

// 1 
// 2 3
// 4 5 6
// 7 8 9 10

// #include<iostream>
// using namespace std;

// int main (){
//     int n = 4;
//     int num = 1;
//     for(int i = 0; i < n; i++){
//         for (int j = 0; j < i+1; j++){
//             cout << num << " " ; 
//             num += 1;
//         }
//         cout << endl;
//     }
//     return 0;
// }

// // QUESTION 2

// A 
// B C
// D E F
// G H I J
// K L M N O

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5 ;
//     char ch = 'A';
//     for (int i = 0; i < n; i++){
//         for (int j = 0; j < i+1; j++){
//             cout << ch<< " ";
//             ch += 1;
//         }
//         cout << endl;
//     }
//     return 0;
// }



// // INVERTED TRIANGLE PATTERN
// // QUESTION 1

// ****
//  ***
//   **
//    *

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < i; j++){
//             cout << " ";
//         }
//         for(int j = 0; j < n-i; j++){
//             cout << "*";   
//         }
//         cout << endl;
//     }

//     return 0;
// }

// // QUESTION 2

// AAAA
//  BBB
//   CC
//    D

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for(int i = 0; i < n; i++){
//         char ch = 'A' + i ;
//         for(int j = 0; j < i; j++){
//             cout << " ";
//         }
//         for(int j = 0; j < n-i; j++){
//             cout << ch;
//         }
//         cout << endl;
//     }
//     return 0;
// }

// // QUESTION 3

// ABCD
//  ABC
//   AB
//    A

// #include<iostream>
// using namespace std;

// int main (){
//     int n = 4;
//     for(int i = 0; i < n; i++){
//         char ch = 'A';
//         for (int j = 0; j < i; j++){
//             cout << " ";
//         }
//         for(int j = 0; j < n-i; j++){
//             cout << ch ;
//             ch += 1;
//         }
//         cout << endl;
//     }
//     return 0;
// }

//    1
//   121
//  12321
// 1234321

// #include<iostream>
// using namespace std;

// int main (){
//     int n = 4;
//     for (int i = 0; i< n; i++){
//         for(int j = 0; j < n-i-1; j++){
//              cout << " ";
//         }
//         for(int j = 0; j < i+1; j++){
//             cout << j+1;
//         }
//         for(int j = i; j > 0; j--){
//             cout << j ; 
//         }
//         cout << endl;
//     }
    
// }

// *      *
// **    **
// ***  ***
// ********
// ********
// ***  ***
// **    **
// *      *

#include<iostream>
using namespace std;

int main(){
    int n = 4;
    for (int i = 0; i < n; i++){

        for( int j = 0; j < i+1; j++){
            cout << "*";
        }

        for( int j = 0; j< 2*(n-i-1); j++){
            cout << " ";
        }

        for(int j = 0; j < i+1; j++){
            cout << "*";
        }
        cout << endl;
    }

    for(int i = 0; i < n; i++){

        for(int j = 0; j < n-i; j++){
            cout << "*";
        }

        for(int j = 0; j < 2*i; j++){
            cout << " ";
        }
        
        for(int j = 0; j < n-i; j++){
            cout << "*";
        }
        cout << endl;
    }

}

// // A 
// // B A
// // C B A
// // D C B A

// #include <iostream>
// using namespace std;

// int main(){
//     int n=4;

//     for(int i=0; i<n; i++){
//         char ch = 'A'+i;
//         for(int j=0; j<=i; j++){
//             cout << ch <<" ";
//             ch--;
//         }

//         cout << endl;
//     }

//     return 0;
// }