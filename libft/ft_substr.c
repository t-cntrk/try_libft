#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
char *sub;
size_t slen;

slen=ft_strlen(s);
if(!s)
    return (NULL); 
if(start>=slen)
return (ft_strdup(""));

if(len>slen-start)
    len=slen-start;
    
*sub= (char *)malloc(sizeof(char)*(len+1));
if(!sub)
    return (NULL); 
ft_memcpy(sub,s+start,len);
sub[len]='\0';
return(sub);
}