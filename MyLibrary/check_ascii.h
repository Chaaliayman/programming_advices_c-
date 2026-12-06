#pragma once

namespace   Myascii
{
    int ft_isascii(int ascii)
    {
        if(!(ascii >= 0 && ascii <= 127))
            return (0);
        return (1);
    }   
}