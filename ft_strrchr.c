/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkhasawn <hkhasawn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 14:26:47 by hkhasawn          #+#    #+#             */
/*   Updated: 2025/11/28 14:38:17 by hkhasawn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (char)c)
		{
			return ((char *)&s[i]);
		}
		i--;
	}
	return (NULL);
}
/*int main(void)
{
    const char  *str = "Hello World!";
    char        c1 = 'o';
    char        c2 = 'z';
    char        c3 = '\0';

    char *res;

    // اختبار: آخر ظهور لـ 'o'
    res = ft_strrchr(str, c1);
    if (res)
        printf("Last '%c' found at: %ld => \"%s\"\n", c1, res - str, res);
    else
        printf("Character '%c' not found.\n", c1);

    // اختبار: حرف غير موجود
    res = ft_strrchr(str, c2);
    if (res)
        printf("Last '%c' found at: %ld => \"%s\"\n", c2, res - str, res);
    else
        printf("Character '%c' not found.\n", c2);

    // اختبار: البحث عن \\0
    res = ft_strrchr(str, c3);
    if (res)
        printf("Searching for '\\0': index = %ld\n", res - str);
    else
        printf("NULL while searching for '\\0'\n");

    return (0);
}*/
