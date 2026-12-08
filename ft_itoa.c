/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 12:00:13 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/03 13:36:04 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	num_len(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len = 1;
	while (n != 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		i;
	int		len;
	long	nbr;
	char	*str;

	nbr = n;
	len = num_len(nbr);
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (nbr < 0)
		nbr = -nbr;
	i = len - 1;
	while (i >= 0)
	{
		str[i] = (nbr % 10) + '0';
		nbr = nbr / 10;
		i--;
	}
	if (n < 0)
		str[0] = '-';
	return (str);
}
/*#include <stdio.h>
#include <stdlib.h>
int	main(void)
{
	int		numbers[] = {0, 123, -456, 2147483647, -2147483648};
	int		i;
	char	*str;

	i = 0;
	while (i < 5)
	{
		str = ft_itoa(numbers[i]);
		if (!str)
			return (1);
		printf("ft_itoa(%d) = %s\n", numbers[i], str);
		free(str);
		i++;
	}
	return (0);
}*/
