/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 21:03:17 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/08 21:15:31 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;
	char	*d;
	char	*s;

	if (!dest && !src)
		return (NULL);
	d = (char *)dest;
	s = (char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
/*int main()
{
	char src[] = "Hello";
	char dest[100];
	ft_memcpy(dest,src,2);
   printf("%s" ,dest);

	return (0);
}*/
/*int main()
{
	char src[] = "Hello";
	char dest[100];
	ft_memcpy(dest,src,2);
   printf("%s" ,dest);

	return (0);
}*/
