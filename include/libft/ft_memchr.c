#include "libft.h"

void *ft_memchr(const void *s, int c, size_t n)
{
    unsigned char *str;
    size_t i;
    unsigned char cc;
    
    str = (unsigned char *) s;
    cc = (unsigned char) c;
    i = 0;
    while (i < n)
    {
        if (str[i] == cc)
            return ((void *) &str[i]);
        i++;
    }
    return (NULL);
}