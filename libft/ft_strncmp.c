#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    size_t  a;
    a=0;
    while(a<n)
    {
        if(s1[a]!=s2[a] || s1[a] == '\0')
            return (unsigned char)s1[a]-(unsigned char)s2[a];
        a++;
    }
    return 0;
}