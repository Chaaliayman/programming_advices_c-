#pragma once
#include "ft_strlen.h"
#include <iostream>
using namespace std;
using namespace My_strlen;

namespace binarydecimal
{
    int convert(char *Dec)
    {
        int len = ft_strlen(Dec);
        int total = 0;
        int decval = 1;
        for(int i = (len - 1); i >= 0; i--)
        {
            if(Dec[i] == '1')
            {
                total += decval;
            }
            decval *= 2;
        }    
        return total;
    }
} 