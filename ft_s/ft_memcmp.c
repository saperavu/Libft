/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcmp.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 15:59:16 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 18:20:36 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned int	i;
	const unsigned char			*s1_cast;
	const unsigned char			*s2_cast;

	i = 0;
	s1_cast = s1;
	s2_cast = s2;
	while (i < n)
	{
		if (s1_cast[i] != s2_cast[i])
		{
			return (s1_cast[i] - s2_cast[i]);
		}
		i++;
	}
	return (0);
}

// int main(void)
// {
// 	char *s1 = "";
// 	char *s2 = "";
// 	int n = 3;

// 	printf("Original func: %d\n", memcmp(s1, s2, n));
// 	printf("My func: %d\n", ft_memcmp(s1, s2, n));

// 	return (0);
// }