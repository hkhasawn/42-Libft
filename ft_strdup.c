/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 10:11:09 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/01 13:41:45 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dst;
	int		len;

	len = ft_strlen(s) + 1;
	dst = malloc(len);
	if (!dst)
		return (NULL);
	ft_memcpy(dst, s, len);
	return (dst);
}
/*#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdlib.h>
// prototypes of your functions
char *ft_strdup(const char *s);
size_t ft_strlen(const char *s);
void *ft_memcpy(void *dst, const void *src, size_t n);

int main(void)
{
    const char *original = "Hello, world!";
    char *copy = ft_strdup(original);

    if (!copy)
    {
        printf("ft_strdup failed!\n");
        return 1;
    }

    printf("Original: %s\n", original);
    printf("Copy:     %s\n", copy);

    // Modify copy to verify independence
    copy[0] = 'h';
    printf("\nAfter modifying copy:\n");
    printf("Original: %s\n", original);
    printf("Copy:     %s\n", copy);

    free(copy);
    return 0;
}*/
