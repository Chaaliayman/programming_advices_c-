#pragma once

namespace My_bzero{
    void    ft_bzero(void *s, size_t n)
    {
        size_t  i;

        i = 0;
        unsigned char  *ptr = static_cast<unsigned char *>(s);
        
        while (i < n)
        {
            ptr[i] = 0;
            i++;
        }
    }
}