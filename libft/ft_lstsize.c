/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 01:51:23 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/17 01:51:23 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"

unsigned int ft_lstsize(t_list *lst)
{
    unsigned int c;
    c=0;
    while(lst)
    {
        c++;
        lst=lst->next;
    }
    return(c);
}