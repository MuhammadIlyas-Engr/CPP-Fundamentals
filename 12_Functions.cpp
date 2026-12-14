// Functions in c++

#include<iostream>
using namespace std;

int sumN(int n)
{
    int sum = 0;
    for(int i=0; i<=n; i++)
    {
        sum += i;
    }
    return sum;
}

int main()
{
    cout<<"Sum  of 1 to 5 = "<<sumN(5)<<endl;
    cout<<"Sum of 1 to 10 = "<<sumN(10)<<endl;

    return 0;
}