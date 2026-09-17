/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 02:40:57 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/17 02:40:57 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstclear(t_list **lst, void (*del)(void*))
{
t_list *temp;
if(!lst||!del)
return;
while(*lst)
{
    temp=(*lst)->next;
    ft_lstdelone(*lst,del);
    *lst=temp;
}
*lst =NULL;
}