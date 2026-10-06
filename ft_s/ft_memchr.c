/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 14:05:15 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/06 15:47:33 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

void	*ft_memchr(void *s, int c, unsigned int n)
{
	unsigned int	i;
	char			*str_cast;

	i = 0;
	str_cast = s;
	while (i < n)
	{
		if (str_cast[i] == c)
			return (s + i);
		i++;
	}
	return (0);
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
