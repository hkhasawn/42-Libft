/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 21:15:57 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/12/08 19:17:29 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dlen;
	size_t	slen;
	size_t	i;

	if (!dst && size == 0)
		return (ft_strlen(src));
	dlen = ft_strlen(dst);
	slen = ft_strlen(src);
	if (size <= dlen)
		return (size + slen);
	i = 0;
	while (src[i] && dlen + i + 1 < size)
	{
		dst[dlen + i] = src[i];
		i++;
	}
	dst[dlen + i] = '\0';
	return (dlen + slen);
}
/*int main(void)
{
    char buffer1[20] = "Hello";
    char buffer2[10] = "Hello";
    char buffer3[5]  = "Hell";
    char buffer4[5]  = "Hell";

    const char *src = "World";

    // Test 1 — Normal concatenation
    size_t r1 = ft_strlcat(buffer1, src, sizeof(buffer1));
    printf("Test 1:\n");
    printf("dst = '%s'\n", buffer1);
    printf("return = %zu\n\n", r1);

    // Test 2 — Truncation expected
    size_t r2 = ft_strlcat(buffer2, src, sizeof(buffer2));
    printf("Test 2:\n");
    printf("dst = '%s'\n", buffer2);
    printf("return = %zu\n\n", r2);

    // Test 3 — size <= dest_len
    size_t r3 = ft_strlcat(buffer3, src, 3);
    printf("Test 3:\n");
    printf("dst = '%s'\n", buffer3);
    printf("return = %zu\n\n", r3);

    // Test 4 — size = 0
    size_t r4 = ft_strlcat(buffer4, src, 0);
    printf("Test 4:\n");
    printf("dst = '%s'\n", buffer4);
    printf("return = %zu\n", r4);

    return 0;
}*/
