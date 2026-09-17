/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:37:36 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/12 14:54:10 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;

	d = (unsigned char *) dest;
	s = (unsigned char *) src;

	size_t	i;
	i = 0;
	if( d > s)
    {
		i = n;
		while (i > 0)
		{
			i--;
            d[i] = s[i];
            
        }
    }
	else
	{
		while (i < n){
 			d[i] =s [i];
			i++;
		}
	}
	return (dest);
}