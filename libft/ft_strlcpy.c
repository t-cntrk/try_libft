/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:58:03 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/12 14:47:29 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t  a;
    size_t  srclength;

    srclength = ft_strlen(src);
    a = 0;
    if(size>0)
    {
        while(src[a]!= '\0' && a<size-1)
        {
            dst[a]=src[a];
            a++;
        }
        dst[a]='\0';
    }
    return srclength;
}