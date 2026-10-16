/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_split.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/16 12:04:36 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/16 16:18:55 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t ft_countwords(char const *s, char c)
{
	int i;
	int count;

	i = 0;
	count = 1;
	while (s[i])
	{
		if (s[i] == c)
			count++;
		i++;
	}
	return (count);
}
char **ft_split(char const *s, char c)
{
	int	i;
	int j;
	int n;
	char **arr;
	char *str;
	
	i = 0;
	j = 1;
	n = 0;
	str = (char *)s;
	printf("%zu\n", ft_countwords(s, c));
	arr = malloc((ft_countwords(s, c) + 1) * sizeof(*arr));
	while (s[n])
	{
		if (s[n] != c)
		{
			n++;
			j++;
		}
		else
		{
			arr[i] = malloc(n + 1);
			ft_strlcpy(arr[i], str, j);
			printf("%s\n", arr[i]);
			n++;
			i++;
			str = str + n;
			j = 1;
		}
	}
	return (arr);
}

int	main(void)
{
	char *s = "012345\n6789\npupupu";
	ft_split(s, '\n');
	
	return (0);
}