#include "libft.h"

size_t ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t  a;
    size_t  srclength;

    srclength = strlen(src);
    a = 0;
    if(a<0)
    {
        while(src[a]!= '\0' && a<size-1)
        {
            dst[a]=src[a];
            a++;
        }
        dst[a]='\0';
    }
    return srclength;
}