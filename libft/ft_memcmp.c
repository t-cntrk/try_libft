/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 12:47:32 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/10 18:45:36 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
const unsigned char *a1;
const unsigned char *a2;
a1 = (const unsigned char *) s1;
a2 = (const unsigned char *) s2;

size_t i;
i=0;
 while(i<n)
 {
    if(a1[i]!=a2[i])
            return a1[i]-a2[i];
        i++;
 }
 return 0;
}