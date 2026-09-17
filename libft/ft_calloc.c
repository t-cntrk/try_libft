/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 18:59:13 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/15 23:17:57 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_calloc(size_t nmemb, size_t size)
{
    void *ptr;

    if(nmemb==0||size==0){
        nmemb=1;
        size=1;
    }
    if(nmemb>((size_t)-1)/size)
    {
        return (NULL);
    }
    ptr = malloc(nmemb*size);
    if(!ptr)
    return (NULL);
    ft_bzero(ptr, nmemb *size);
    return(ptr);
}