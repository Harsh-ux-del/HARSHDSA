#include <iostream>
using namespace std;
int main(){
    int n = 4;
    for ( int i = 0; i < n; i++){
        //spaces
        for (int j= 0; j<n-i-1; j++){
            cout << " ";
        }
        //number for onr side of triangle
        for (int j = 1; j<=i+1; j++){
            cout << j;
        }
        //number for right side of triangle anmd it is basically a backward loop
        for (int j = i; j>0; j--){
            cout << j;
        }
        cout << endl;
    }
    return 0;
}