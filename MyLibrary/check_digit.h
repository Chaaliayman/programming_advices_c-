#pragma once
#include <iostream>

using namespace std;
namespace check_digit
{
    bool ft_isdigit(char *digit)
    {
        int     i;

        i = 0;
        while (digit[i])
        {
            if(!(digit[i] >= '0' && digit[i] <= '9'))
                return false;
            i++;
        }
        return true;
    }   
}