#pragma once
#include <iostream>
using namespace std;
namespace  latterupercc
{
    void stringuppercase(string *str)
    {
        int i = 0;
        while ((*str)[i] != '\0')
        {
            if ((*str)[i] >= 'a' && (*str)[i] <= 'z')
                (*str)[i] -= 32;

            i++;
        }
    }
}