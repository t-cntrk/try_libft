/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 16:45:38 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/14 16:45:38 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char  *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
char *str;
unsigned int i;
if(!s||!f)
return (NULL);
str=(char *)malloc(sizeof(char)*(ft_strlen(s)+1));
if(!str)
{
    return (NULL);
}
i=0;
while(s[i])
{
    str[i]=f(i,s[i]);
    i++;
}
str[i]='\0';
return(str);

}