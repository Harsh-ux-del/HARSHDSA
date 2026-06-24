#include <iostream>
using namespace std;
int main(){
    int n = 4; 
    for (int i = 0; i<n; i++){
//spaces
for( int j = 0; j<i; j++){
    cout << " ";
}
// number printing 
for (int j = 0; j<n-i; j++){
    cout << i+1;
}
cout << endl;
    }
        // method 2 for doing this same 
        int num = 1;
        for (int i = 0; i<n; i++){
            for (int j = 0;  j<i; j++){
                cout << " ";
            }
                for (int j=0; j < n-i; j++){
                    cout << num ;
                }
                num++;
            cout << endl;
        }
        // printingt character form of this same pattern
        char ch = 'A';
        for(int i =0; i<n; i++){
            //spaces
            for ( int j =0; j<i; j++){
                cout << " ";
            }
            //character printing
            for(int j = 0; j<n-i; j++){
                cout << ch;
            }
            ch++;
            cout<<endl;
        }
    return 0;
}