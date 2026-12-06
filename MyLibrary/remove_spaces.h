#pragma once 
#include <iostream>
#include <cstdio>
using namespace std;

namespace remove_spaces
{
    void Remove_spaces(char *str)
    {
        int     i;
        
        i = 0;
        while(str[i] != '\0')
        {
            if(str[i] != ' ')
            {
                printf("%c",str[i]);
            }
            i++;
        }
    }
}