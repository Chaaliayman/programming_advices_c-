#include <iostream>
#include<iostream>
using namespace std;
void Fibonacci(short x)
{
    int febnumber = 0;
    int prev1 = 0, prev2 = 1;
    cout<<" 1 ";
    for(short i = 2;i < x;i++)
    {
        febnumber = prev1 + prev2;
        cout<<febnumber<<" ";
        prev1 = prev2;
        prev2 = febnumber;
    } 
}

int main()
{
    Fibonacci(5);
    return 0; 
}