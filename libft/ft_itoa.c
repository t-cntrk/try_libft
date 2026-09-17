/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 18:46:49 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/14 16:23:18 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
str=(char *)malloc(sizeof(char)*(len+1));

if(!str)
return(NULL);
nb=n;
if(nb<0)
{
    str[0]='-';
    nb=-nb;
}
if(nb==0)
str[0]='0';
str[len]='\0';
while(nb>0)
{
    str[len-1]=(nb%10)+'0';
    nb=nb/10;
    len--;
}
return (str);
}

#include <stdio.h>
int main()
{
    int n = -12345;
    char *str = ft_itoa(n);
        printf("Integer: %d, String: %s\n", n, str);
          free(str); 
    return 0;
}