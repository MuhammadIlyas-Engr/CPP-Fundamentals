#include<iostream>
using namespace std;

int main()
{
    // Check if a number is prime or not
    int n = 7;
    bool isPrime = true;
    for(int i=2; i<n; i++)
    {
        if(n%2 == 0)
        {
            isPrime = false;
            break;
        }
    }
    if(isPrime == true)
    {
        cout<<"Prime number\n";
    }
    else
    {
        cout<<"Non-prime number\n";
    }

    return 0;
}