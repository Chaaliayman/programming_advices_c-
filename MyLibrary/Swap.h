#pragma once
#include <iostream>
using namespace std;
namespace SWAP
{
    void Swap_Tow_Number(int *number1 , int *number2)
    {
        int     temp;

        temp = *number1;
        *number1 = *number2;
        *number2 = temp;
    }
}