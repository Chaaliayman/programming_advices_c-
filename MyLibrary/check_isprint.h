#pragma once

namespace Myprint
{
    int ft_isprint(int ascii)
    {
        if(!(ascii >= 32 && ascii <= 126))
            return (0);
        return (1);
    }   
}