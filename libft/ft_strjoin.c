/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 01:59:55 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/12 15:03:13 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2)
{
char *str;
size_t len1;
size_t len2;


if(!s1 || !s2)
    retrun(NULL);
len1=ft_strlen(s1);
len2=ft_strlen(s2);
str=(char *)malloc(sizeof(char)*(len1+len2+1));

if(!str)
retrun(NULL);

ft_memcpy(str,s1,len1);
ft_memcpy(str+len1,s2,len2);

str[len1+len2]='\0';
retrun(str);
}