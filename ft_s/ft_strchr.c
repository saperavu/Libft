/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:32:53 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/12 16:03:06 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

char	*ft_strchr(const char *s, int c)
{
	int	i;
	char	*str;
	
	i = 0;
	str = (char *)s;
	while (str[i])
	{
		// if str[i] == (char)c;
		if (str[i] == c)
			return (str + i);
		else
			i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char *s = "needle";
// 	printf("My func: %s\n", ft_strchr(s, 'f'));
// 	printf("Original func: %s\n", ft_strchr(s, 'f'));
// 	return (0);
// }
