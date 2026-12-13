// Nested Loop
// Inverted Triangle Pattern

#include<iostream>
using namespace std;

int main()
{
    int n = 5;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<i; j++) // space
        {
            cout<<" ";
        }

        for(int k=0; k<n-i; k++) // number
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}