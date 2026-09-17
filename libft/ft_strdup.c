/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 19:43:58 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/12 14:50:36 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strdup(const char *s)
{
char *dupli;
size_t len;
size_t i;

len=ft_strlen(s);
dupli= (char *)malloc(sizeof(char)*(len+1));
i=0;
if(!dupli)
return (NULL);
while(s[i]!='\0')
{
    dupli[i]=s[i];
    i++;
}
dupli[i]='\0';
return (dupli);
}