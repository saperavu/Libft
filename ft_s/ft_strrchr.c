/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:54:46 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/05 17:14:59 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strrchr(char *s, int c)
{
	int	i;
	int	n;

	i = 0;
	n = 0;
	while (s[i])
	{
		if (s[i] == c)
			n = i;
		i++;
	}
	if (n != 0)
		return (s + n);
	else
		return (0);
}

// int	main(void)
// {
// 	char *s = "";
// 	printf("My func: %s\n", ft_strrchr(s, 'n'));
// 	printf("Original func: %s\n", ft_strrchr(s, 'n'));
// 	return (0);
// }