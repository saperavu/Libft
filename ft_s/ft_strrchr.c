/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:54:46 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 17:54:40 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

char	*ft_strrchr(const char *s, int c)
{
	int	i;
	int	n;
	char *str;
	
	i = 0;
	n = 0;
	str = (char *)s;
	while (str[i])
	{
		if (str[i] == c)
			n = i;
		i++;
	}
	if (n != 0)
		return (str + n);
	else
		return (NULL);
}

/* int	main(void)
{
	char *s = "";
	printf("My func: %s\n", ft_strrchr(s, 'n'));
	printf("Original func: %s\n", ft_strrchr(s, 'n'));
	return (0);
} */