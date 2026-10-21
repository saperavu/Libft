/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_split.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/16 12:04:36 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/21 16:10:10 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	ft_word_count(char const *s, char c)
{
	int	i;
	int	count;

	if (!s)
		return (0);
	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

static void	*ft_arr_free(char **arr, size_t steps)
{
	while (steps)
	{
		steps--;
		free(arr[steps]);
	}
	free(arr);
	return (NULL);
}

static char	*ft_add_word(char const *s, char c, size_t n)
{
	size_t	j;
	char	*arr;

	j = n;
	while (s[n] && s[n] != c)
		n++;
	arr = ft_substr(s, j, n - j);
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	n;
	char	**arr;

	i = 0;
	n = 0;
	arr = (char **)malloc((ft_word_count(s, c) + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	while (s[n])
	{
		if (s[n] != c)
		{
			arr[i] = ft_add_word(s, c, n);
			if (arr[i] == NULL)
				return (ft_arr_free(arr, i));
			n = n + ft_strlen(arr[i++]);
		}
		else
			n++;
	}
	arr[i] = NULL;
	return (arr);
}

// int	main(void)
// {
// 	char *s = "01\n";
// 	char **arr;
// 	arr = ft_split(s, '\n');

// 	int i = 0;
// 	while (arr[i] != NULL)
// 	{
// 		printf("%s\n", arr[i]);
// 		i++;
// 	}

// 	char **tab = ft_split("tripouille", 0);
// 	printf("%s\n", tab[0]);
// 	printf("%i\n", tab[1] == NULL);
// 	return (0);
// }