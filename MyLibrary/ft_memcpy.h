#pragma once
namespace My_memcpy
{
    void *ft_memcpy(void *dest, const void *src, size_t n)
    {
       size_t i  = 0;
       auto *d = static_cast<unsigned char *> (dest);
       const auto *s = static_cast<const unsigned char *> (src);
       
       while(i < n)
       {
            d[i] = s[i];
            i++;
       }
        return dest;
    }
}