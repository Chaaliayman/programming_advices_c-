#pragma once
#include <iostream>
using namespace std;
namespace digitsom{
    int digitofsum(int Number)
    {
        int x = Number;
        int sum = 0;
        while(x != 0)
        {
            int digit = x % 10;
            x /= 10;
            sum += digit;
        }
        return sum;
    }
}