#include "libft.h"

int toupper(int c)
{
    if(c >= '97' && c <= '122')
    {
        c-=32;
    }
    else
        return(c);
}
