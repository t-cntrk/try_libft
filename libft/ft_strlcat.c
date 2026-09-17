/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 14:19:01 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/12 15:04:47 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t dstlength;
    size_t srclength;
    size_t a;

    dstlength =ft_strlen(dst);
    srclength =ft_strlen(src);
    a=0;

    if(size<=dstlength)
    return size+srclength;
    while(src[a] != '\0' && dstlength+a<size-1)
    {
        dst[dstlength+a]=src[a];
        a++;
    }
    dst[dstlength+a]='\0';
    return dstlength+srclength;

}