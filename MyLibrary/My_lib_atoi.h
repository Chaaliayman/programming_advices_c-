#pragma once
#include <iostream>
namespace myatoi
{
    long long  my_atoi(const char *str)
    {
        long long  i = 0;
        long long sign = 1;
        long long result = 0;
        while(str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
        {
            i++;
        }
            if(str[i] == '-' || str[i] == '+')
            {
                if(str[i] == '-')
                {
                    sign -= 1;
                }
                i++;
            }
            while(str[i] >= '0' && str[i] <= '9')
            {
                result =( result * 10 ) + (str[i ]- '0');
            }
            return static_cast<int>(sign * result);
    
    }   
}