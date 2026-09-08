#include "libft.h"
static int digit(int n)
{
    int c;
    c=0;
if(n<=0)
c=1;

while(n != 0)
{
    n=n/10;
    c++;
}
return (c);
}

char *ft_itoa(int n)
{
char *str;
int len;
long nb;

len=digit(n);
*str=(char *)malloc(sizeof(char)*(len+1));
if(!str)

nb=n;
if(nb<0)
{
    str[0]='-';
    nb=-nb;
}
if(nb==0)
str
return (str);
}