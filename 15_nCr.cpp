// Functions
// Calculate nCr binomial co-efficient for n & r

#include<iostream>
using namespace std;

long long int factorial(int n)
{
    long long fact = 1;
    for(int i=1; i<=n; i++)
    {
        fact *= i;
    }
    return fact;
}

int nCr(int n, int r)
{
    long long fact_n = factorial(n);
    long long fact_r = factorial(r);
    long long fact_nmr = factorial(n-r);

    return fact_n / (fact_r * fact_nmr);
}

int main()
{
    int n=8, r=2;
    cout<<nCr(n,r)<<endl;
    cout<<nCr(15,2)<<endl; 

    return 0;
}