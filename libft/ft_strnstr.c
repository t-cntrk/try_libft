/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 18:24:25 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/17 03:00:49 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strnstr(const char *big, const char *little, size_t len)
{
size_t i;
size_t j;
if(little[0]=='\0')
return((char*)big);
i=0;
while(i <len && big[i])
{
    j=0;
    while (i+j <len && big[i+j]&&big[i+j]==little[j])
    {
        j++;
    }
    if(little[j]=='\0')
    return ((char*)&big[i]);
    i++;

}
return(NULL);


}