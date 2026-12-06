#pragma once
#include <iostream>
using namespace std;

namespace Myreverse
{
    long long reverseNumber(long long Number)
    {
        long long x = Number;
        long long  reversed = 0;
        while(x != 0)
        {
            long long digit = x % 10;
            x /= 10;
            reversed  = reversed  * 10 + digit;
        }
        return reversed;
    } 
}