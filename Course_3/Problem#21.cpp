#include <iostream>
#include<iostream>
using namespace std;
int Fibonacci(short x)
{
    if(x < 0)
        return 0;
    if(x == 1)
        return 1;
    return Fibonacci(x - 1) +  Fibonacci(x - 2);
}

int main()
{
    cout<<Fibonacci(6);
    return 0; 
}