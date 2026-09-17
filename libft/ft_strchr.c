/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 14:56:02 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/10 18:46:16 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strchr(const char *s, int c)
{
    int a;

    a = 0;
    while(s[a]!= '\0')
    {
        if(s[a] == (char)c)
            return (char *)&s[a];
        a++;
    }
    if (s[a]== (char)c)
        return (char *)&s[a];
        
    return NULL;
}
