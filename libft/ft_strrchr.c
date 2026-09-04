#include "libft.h"

char *ft_strrchr(const char *s, int c)
{
    int a;
    char    *last;

    a = 0;
    last = NULL;
    while(s[a]!= '\0')
    {
        if(s[a] == (char)c)
            last = (char *)&s[a];
        a++;
    }
    if (s[a]== (char)c)
        last = (char *)&s[a]; 
    return last;
}