/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 22:02:04 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/12 14:50:39 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

 #include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
char *sub;
size_t slen;


if(!s)
    return (NULL);
slen=ft_strlen(s);
if(start>=slen)
return (ft_strdup(""));

if(len>slen-start)
    len=slen-start;
    
sub= (char *)malloc(sizeof(char)*(len+1));
if(!sub)
    return (NULL); 
ft_memcpy(sub,s+start,len);
sub[len]='\0';
return(sub);
}