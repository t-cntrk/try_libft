/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcanturk <tcanturk@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 17:54:51 by tcanturk          #+#    #+#             */
/*   Updated: 2026/09/12 14:52:44 by tcanturk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_atoi(const char *nptr)
{
int a;
int b;
long r;

a=0;
b=1;
r=0;
    while( nptr[a]==' ' || (nptr[a] >=9 && nptr[a] <=13))
        a++;
    if(nptr[a] =='-' ||nptr[a]=='+')
    {
        if(nptr[a] =='-')
            b=-1;
        a++;
    }
    while (nptr[a] >='0' && nptr[a] <='9')
    {
        r = r*10 + nptr[a] - '0';
        a++;
    }
    return (r*b);

}
