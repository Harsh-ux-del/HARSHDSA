#include <iostream>
using namespace std;
int main(){
    int n = 4; 
    //for the top part
for (int i = 0; i<n; i++){
    //for left triangle with starts
    for( int j = 0; j<=i; j++){
    cout << "*";
}
//for inverted traingle with spces
for (int j = 0;  j<2*(n-i); j++){
    cout << " ";
}
//for right stars 
for( int j = 0; j<=i; j++){
    cout << "*";
}
cout << endl;
}
// for lower part 
for ( int i = n-1; i>=0; i--){
    //for left inverted traingle
    for ( int j = 0; j<=i; j++){
        cout << "*";
    }
     // for space triangle
    for ( int j = 1; j<=2*(n-i); j++){
        cout<< " ";
}
 // for right inverted triangle
  for ( int j = 0; j<=i; j++){
        cout << "*";
    }
    cout << endl;
}

}
