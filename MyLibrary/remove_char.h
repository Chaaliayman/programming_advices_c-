#pragma once
#include <iostream>
using namespace std;
namespace removechar
{
    void remove_char(char *str, char c)
    {
        int i = 0;
        int j = 0;
        while(str[i])
        {
            if(str[i] != c)
            {
                str[j] = str[i];
                j++;
            }
            i++;
        }
        str[j] = '\0';
    }
}