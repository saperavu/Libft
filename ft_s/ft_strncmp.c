/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strncmp.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 13:32:36 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/14 13:40:24 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>
#include <limits.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		if (s1[i] != s2[i] && i < n)
		{
			return ((unsigned char )s1[i] - (unsigned char )s2[i]);
		}
		i++;
	}
	return (0);
}

/* int	sign(int x)
{
	return (x > 0) - (x < 0);
}

int	main(void)
{
	// char s1[] = "";
	// char s2[] = "";
	// printf("Original func: %d\n", strncmp(s1, s2, 10));
	// printf("My func: %d\n", ft_strncmp(s1, s2, 10));

	signed char	str1[] = "test";
	signed char	str2[] = "test";
	size_t		len = ft_strlen((const char *)str1);
	str2[3] = SCHAR_MIN;
	
	printf("Original func: %d\n", sign(strncmp((const char *)str1, 
	(const char *)str2, len)));
	printf("My func: %d\n", sign(ft_strncmp((const char *)str1, 
	(const char *)str2, len)));
	
	return (0);
} */
