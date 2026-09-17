/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:07:54 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/10 18:45:38 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memchr(const void *s, int c, size_t n)
{
const unsigned char *p;
p = (const unsigned char *) s;
size_t i;
i=0;
 while(i<n)
 {
    if(p[i]==(unsigned char)c)
        return (void *)(p+i);
    i++;
 }
return  NULL;
}