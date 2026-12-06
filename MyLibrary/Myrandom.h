#pragma once
#include <iostream>
#include <ctime>
#include <cstdlib>

namespace random
{
    int Randomnumber(int From , int To)
    {
        int Random = rand() % (To - From + 1) + From;
        return Random;
    }
}