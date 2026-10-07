/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 14:05:15 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 18:11:20 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;
	const unsigned char	*str_cast;

	i = 0;
	str_cast = s;
	while (i < n)
	{
		if (str_cast[i] == c)
			return ((unsigned char *)str_cast+i);
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char *s = "abcd!fui";
// 	char c = '!';
// 	int	n = 5;

// 	printf("My function: %s\n", (char *)ft_memchr(s, c, n));
// 	printf("Original function: %s\n", (char *)memchr(s, c, n));

// 	return(0);
// }
