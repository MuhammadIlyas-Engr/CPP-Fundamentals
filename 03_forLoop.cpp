// For Loop

#include<iostream>
using namespace std;

int main()
{
    // Sum of numbers from 1 to n
    int n=10;
    int sum = 0;
    for(int i=0; i<=n; i++)
    {
        sum += i;
    }
    cout<<"Sum = "<<sum<<endl;

    return 0;
}