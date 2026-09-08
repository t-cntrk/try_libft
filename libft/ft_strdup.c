#include "libft.h"

char *ft_strdup(const char *s)
{
char *dupli;
size_t len;
size_t i;

len=ft_strlen(s);
*dupli= (char *)malloc(sizeof(char)*(len+1));
i=0;
if(!dupli)
return (NULL);
while(dupli[i]!='\0')
{
    dupli[i]=s[i];
    i++;
}
dupli[i]='\0';
return (dupli);
}