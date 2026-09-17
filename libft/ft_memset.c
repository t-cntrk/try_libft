/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 02:24:37 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/10 18:46:32 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memset(void *s, int c, size_t n)
{
unsigned char *p;
p = (unsigned char *) s;
size_t i;
i=0;
 while(i<n)
 {
    p[i]=(unsigned char)c;
    i++;
 }
 return(s);
}