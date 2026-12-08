/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 13:37:49 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/03 14:24:32 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	my_func(unsigned int i, char c)
{
	if (i % 2 == 0)
		return (c + 1);
	return (c);
}

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	char	*new;
	size_t	j;

	if (!s)
		return (NULL);
	i = ft_strlen(s) + 1;
	new = malloc (i);
	if (!new)
		return (NULL);
	j = 0;
	while (s[j])
	{
		new[j] = f(j, s[j]);
		j++;
	}
	new[i - 1] = '\0';
	return (new);
}
/*
#include <stdio.h>
#include <stdlib.h>
int main()
{
    char *res = ft_strmapi("hello", my_func);
    printf("%s\n", res);
    free(res);
}*/
