/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 16:05:03 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/11/28 16:30:54 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include "libft.h"
#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ptr;
	size_t				i;

	ptr = (const unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
			return ((void *)&ptr[i]);
		i++;
	}
	return (NULL);
}
/*int main(void)
{
    unsigned char s[] = {10, 20, 30, 40, 50};
    int             c = 30;
    size_t          n = 5;
    unsigned char   *res;

    res = ft_memchr(s, c, n);
    if (res)
        printf("Found %d at index: %ld\n", c, res - s);
    else
        printf("%d not found\n", c);
    return (0);
}*/
