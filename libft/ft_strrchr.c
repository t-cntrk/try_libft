/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 16:24:49 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/12 14:56:28 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strrchr(const char *s, int c)
{
    size_t a;
    char    *last;

    a = 0;
    last = NULL;
    while(s[a]!= '\0')
    {
        if(s[a] == (char)c)
            last = (char *)&s[a];
        a++;
    }
    if (s[a]== (char)c)
        last = (char *)&s[a]; 
    return last;
}