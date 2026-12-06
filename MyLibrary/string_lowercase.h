#pragma once
#include <iostream>
#include <string>
using namespace std;
namespace lowercase
{
    void stringlowercase(string *str)
    {
        int i = 0;
        while ((*str)[i] != '\0')
        {
            if ((*str)[i] >= 'A' && (*str)[i] <= 'Z')
                (*str)[i] += 32;

            i++;
        }
    }
}