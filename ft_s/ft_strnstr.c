/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strnstr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 13:49:24 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/15 16:49:25 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <bsd/string.h>
#include <stdio.h>

char	*ft_strnstr(const char *s, const char *to_find, size_t n)
{
	char	*str;
	size_t	i;
	size_t	j;
	
	str = (char *)s;
	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i] != '\0' && i < n)
	{
		j = 0;
		while (str[i + j] == to_find[j] && to_find[j] != '\0' && i + j < n)
			j++;
		if (to_find[j] == '\0')
			return (str + i);
		i++;
	}
	return (NULL);
}

/* int main(void)
{
	char *s1 = "You need to find a needle in a hay";
	char *s2 = "needle";
	char *s3 = "You need to find a needle in a hay";
	char *s4 = "needle";
	int	n = 35;
	printf("Original_function: %s\n", strnstr(s1, s2, n));
	printf("My function: %s\n", ft_strnstr(s3, s4, n));
	return(0);
} */

/* int main(void)
{
	char *s1 = "aaabcabcd";
	char *s2 = "cd";
	char *s3 = "aaabcabcd";
	char *s4 = "cd";
	int	n = 8;
	printf("Original_function: %s\n", strnstr(s1, s2, n));
	printf("My function: %s\n", ft_strnstr(s3, s4, n));
	return(0);
} */