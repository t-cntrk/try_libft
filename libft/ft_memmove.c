#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;

	d = (unsigned char *) dest;
	s = (unsigned char *) src;

	size_t	i;
	i = 0;
	if( d < s)
    {
		i = n;
		while (i > 0){
            d[i] = s[i];
            i--;;
        }
    }
	else
	{
		while (i < n){
 			d[i] =s [i];
			i++;
		}
	}
	return (dest);
}