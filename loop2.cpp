#include <iostream>
using namespace std;    
int main()
//going to check if number is prime or not using do while loop
{
    int n = 29;
    int i = 2;
    do{
        if(n % i == 0)
        {
            cout << "n is not a prime number" << endl;
            break;
        }
        i++;
    } while (i <  n);
    if(n % i != 0)
    {
        cout << "n is a prime number" << endl;
    }
    //goint to check if number is prime or not using  for loop
 bool isprime = true;
    for (int j = 2; j < n-1 ; j++)
   if(n % j == 0)
   isprime = false;
     if(isprime == true)
     {
         cout << "n is a prime number" << endl;
     }
     else
     {
         cout << "n is not a prime number" << endl;
     }
   // going to check if number is prime or not using different method but using same for loop
   bool isprime2 = true;
    for (int j = 2; j*j <= n; j++)
    if(n % j == 0)
    isprime2 = false;
     if(isprime2 == true)
     {
         cout << "n is a prime number" << endl;
     }
     else
     {
         cout << "n is not a prime number" << endl;
     }
   
    return 0;
}