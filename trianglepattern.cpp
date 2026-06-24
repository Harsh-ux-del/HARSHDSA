#include <iostream>
using namespace std;
int main(){
    int n = 4;
    for( int i = 0; i<n; i++){
        for(int j = 0; j< i+1; j++){
            cout<< '*' ;
        }
        cout << endl; 
    }
    // Making same triangle pattern using number 1 22 333 4444 using n = 3
    for (int i = 0; i<n; i++){
        for(int j = 1; j<=i+1; j++){
            cout << i+1 << " ";
        }
        cout << endl;
    }
    //triangle pattern for n = 4 1 12 123 1234
    for (int i = 0; i < n ; i++){
        for ( int j = 1; j <= i+1; j++){
            cout << j << "   ";
        }
        cout << endl; 
    }
     return 0 ;
}