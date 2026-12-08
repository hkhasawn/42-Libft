/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 16:50:50 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/11/28 17:34:37 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;
	size_t				i;

	i = 0;
	p1 = s1;
	p2 = s2;
	while (i < n)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return (0);
}
/*int main() {
    char a[] = "hello";
    char b[] = "heLlo";

    int result = ft_memcmp(a, b, 5);

    printf("my_memcmp result: %d\n", result);

    if(result == 0)
        printf("arrays are equal\n");
    else if(result < 0)
        printf("a is less than b\n");
    else
        printf("a is greater than b\n");

    return 0;
}*/
