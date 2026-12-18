// Number System Conversion
// Decimal to Binary

#include<iostream>
using namespace std;

int decToBin(int decNum)
{
    int ans = 0, pow=1;
    while(decNum > 0)
    {
        int rem = decNum % 2; // Reminder
        decNum /= 2;
        ans += (rem * pow);
        pow *= 10;
    }
    return ans; // Binary Form
}

int main()
{
    int decNum = 50;
    cout<<"Decimal Number: "<<decNum<<endl;
    cout<<"Binary Number: "<<decToBin(decNum)<<endl;

    // Print 1 to n numbers
    for(int i=0; i<=10; i++)
    {
        cout<<"Binary Number of "<<i<<" is: "<<decToBin(i)<<endl;
    }

    return 0;
}