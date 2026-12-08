/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 18:55:44 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/11/27 21:12:34 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while ((src[i] != '\0') && (i < size - 1))
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (ft_strlen(src));
}
/*int main(void)
{
    char dest[10];
    const char *src1 = "HelloWorld";
    const char *src2 = "";

    size_t len;

    // Test 1: Normal copy, enough space
    len = ft_strlcpy(dest, src1, sizeof(dest));
    printf("Test 1:\n");
    printf("dest = '%s', src length = %zu\n", dest, len);

    // Test 2: Truncated copy (dest smaller than src)
    char small[6];
    len = ft_strlcpy(small, src1, sizeof(small));
    printf("Test 2:\n");
    printf("dest = '%s', src length = %zu\n", small, len);

    // Test 3: size = 0 (nothing should be copied)
    char zero[10] = "Initial";
    len = ft_strlcpy(zero, src1, 0);
    printf("Test 3:\n");
    printf("dest = '%s', src length = %zu\n", zero, len);

    // Test 4: Empty source string
    char empty[10];
    len = ft_strlcpy(empty, src2, sizeof(empty));
    printf("Test 4:\n");
    printf("dest = '%s', src length = %zu\n", empty, len);

    // Test 5: Size = 1 (only null terminator should be written)
    char tiny[10] = "Start";
    len = ft_strlcpy(tiny, src1, 1);
    printf("Test 5:\n");
    printf("dest = '%s', src length = %zu\n", tiny, len);

    return 0;
}*/
