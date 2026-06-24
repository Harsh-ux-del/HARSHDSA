#include <iostream>
using namespace std;        
int main()
// method no 1 to add all odd number from 1 to 26
{
    int n = 26;
    int sum = 0;
    for(int i = 1; i <= n; i = i + 2)
    {
        sum = sum + i;
    }
    cout << sum << endl;
    // method no 2 to add all odd number from 1 to 26
    int sum1 = 0;   
    for(int i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            sum1 = sum1 + i;
        }
    }
    cout << sum1 << endl;
    //goint to use do while loop to add all even number from 1 to 26
    int sum2 = 0;   
    int i = 2;
    do
    {
        sum2 = sum2 + i;
        i = i + 2;
    } while (i <= n);
    cout << sum2 << endl;
    //goint to use while loop to add all odd number from 1 to 26
    int sum3 = 0; 
    int j = 1;
    while (j <= n)  
    {
        sum3 = sum3 + j;
        j = j + 2;
    }
    cout << sum3 << endl;
    return 0;
}
  