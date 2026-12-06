#pragma once 
#include <iostream>
#include <cstdio>
using namespace std;

namespace is_alphabetic
{
    bool IS_ALPHABETIC(char *str)
    {
        int     i;

        i = 0;
        while(str[i] != '\0')
        {
            if(!((str[i] >= 'a' && str[i] <= 'z')
            || (str[i] >= 'A' && str[i] <= 'Z')))
                return false;
            i++;
        }
        return true;
    }
}