// Number System Conversion
// Binary to Decimal

#include<iostream>
using namespace std;

int binToDec(int binNum)
{
    int ans = 0, pow = 1;
    while(binNum > 0)
    {
        int rem = binNum % 10; // Reminder
        ans += rem*pow;
        binNum /= 10;
        pow *= 2;
    }
    return ans; // Decimal Form
}

int main()
{
    cout<<"Decimal Number of 101 is: "<<binToDec(101)<<endl;
    cout<<"Decimal Number of 111 is: "<<binToDec(111)<<endl;
    cout<<"Decimal Number of 1010 is: "<<binToDec(1010)<<endl;

    return 0;
}