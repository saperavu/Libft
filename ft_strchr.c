/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:32:53 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/23 15:52:02 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	*str;

	i = 0;
	str = (char *)s;
	if ((char )c == 0)
		return (str + ft_strlen(str));
	while (str[i])
	{
		if (str[i] == (char )c)
			return (str + i);
		else
			i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	// char s[] = "tripouille";
// 	// printf("My func: %s\n", ft_strchr(s, 0));
// 	// printf("Original func: %s\n", strchr(s, 0));

// 	printf("My func: %s\n", ft_strchr("teste", 1024));
// 	printf("Original func: %s\n", strchr("teste", 1024));
// 	return (0);
// }
