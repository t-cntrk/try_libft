/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 15:24:18 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/10 18:46:30 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    size_t  a;
    a=0;
    while(a<n)
    {
        if(s1[a]!=s2[a] || s1[a] == '\0')
            return (unsigned char)s1[a]-(unsigned char)s2[a];
        a++;
    }
    return 0;
}