#pragma once 
#include <iostream>
namespace Count_Digits
{
    void CountDigits(int num , int &len)
    {
        if(num == 0)
        {
            len = 1;
            return;
        }
        long long n = num;
        if(n < 0)
        {
            n = -n;
        }
        int count = 0;
        while(n > 0)
        {
            n /= 10;
            count++;
        }
        len = count;
    }
}