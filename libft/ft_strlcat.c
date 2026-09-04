#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t dstlength;
    size_t srclength;
    size_t a;

    dstlength =strlen(dst);
    srclength =strlen(src);
    a=0;

    if(size<=dstlength)
    return size+srclength;
    while(dstlength != '0' && dstlength+a<size-1)
    {
        dst[dstlength+a]=src[a];
        a++;
    }
    dst[dstlength+a]='\0';
    return dstlength+srclength;

}