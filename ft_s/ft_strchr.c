/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:32:53 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/05 16:53:57 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strchr(char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (s + i);
		else
			i++;
	}
	return (0);
}

// int	main(void)
// {
// 	char *s = "needle";
// 	printf("My func: %s\n", ft_strchr(s, 'f'));
// 	printf("Original func: %s\n", ft_strchr(s, 'f'));
// 	return (0);
// }
