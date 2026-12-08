/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:31:10 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/11/27 18:25:30 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		p [i] = 0;
		i++;
	}
}
/*int	main(void)
{
	char	str[10] = "Hello42";
	int		i;

	printf("Before bzero: %s\n", str);

	ft_bzero(str, 15);

	printf("After bzero : ");
	i = 0;
	while (i < 10)
	{
		if (str[i] == 0)
			printf("\\0");
		else
			printf("%c", str[i]);
		i++;
	}
	printf("\n");

	return (0);
}*/
