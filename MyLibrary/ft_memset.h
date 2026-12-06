#pragma once

namespace My_memset
{
    void    *ft_memset(void *s, int c, size_t n)
    {
        size_t     i;
        unsigned char *ptr; 
        
        i = 0;
        ptr =  static_cast<unsigned char *>(s);
        while(i < n)
        {
            ptr[i] = static_cast<unsigned char>(c);
            i++;
        }
        return s;
    }
}