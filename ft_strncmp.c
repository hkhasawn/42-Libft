/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 14:45:38 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/01 13:43:46 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n && s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i < n)
		return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	return (0);
}
/*int main(void)
{
    printf("%d\n", ft_strncmp("hello", "hello", 5));
    printf("%d\n", ft_strncmp("hello", "helLo", 5));
    printf("%d\n", ft_strncmp("hello", "hello world", 5));
    printf("%d\n", ft_strncmp("hello", "hello world", 10));
    printf("%d\n", ft_strncmp("abc", "abcd", 4));
    printf("%d\n", ft_strncmp("abc", "xyz", 0));
    printf("%d\n", ft_strncmp("bcd", "acd", 3));
    printf("%d\n", ft_strncmp("abz", "abc", 3));
    printf("%d\n", ft_strncmp("", "abc", 3));
    printf("%d\n", ft_strncmp("abc", "", 3));
    return 0;
}*/
