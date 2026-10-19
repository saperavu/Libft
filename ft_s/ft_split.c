/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_split.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/16 12:04:36 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/19 15:12:26 by dakuznet      ########   odam.nl         */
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

/* char **ft_split(char const *s, char c)
{
    int    i;
    int j;
    int n;
	size_t count = 0;
    char **arr;
    
    i = 0;
	j = 1;
    n = 0;
    str = (char *)s;
    printf("%zu\n", ft_countwords(s, c));
    arr = malloc((ft_countwords(s, c) + 1) * sizeof(*arr));
    while (count <= ft_countwords(s, c))
    {
        if (s[n] == c || s[n] == '\0')
		{
            arr[i] = ft_substr(s, start, len);
            printf("%s\n", arr[i]);
            str = str + j;
            n++;
            i++;
            j = 1;
			count++;
        }
		else
		{
			n++;
			j++;
		}
    }
    return (arr);
}
 */

char **ft_split(char const *s, char c)
{
    size_t i = 0;
    int start = 0;
    int n = 0;
    char **arr;

    arr = (char **)malloc((ft_countwords(s, c) + 1) * sizeof(char *));
    if (!arr)
        return (NULL);
    while (i < ft_countwords(s, c))
    {
    if (s[n] == c || s[n] == '\0')
    {
        arr[i] = ft_substr(s, start, n - start);
		if (arr[i] == NULL)
        {
            free(arr[--i]);
            return (NULL);
        }
        start = n + 1;
        n++;
        i++;
    }
    else
        n++;
    }
	arr[i] = NULL;
    return (arr);
}

/* int	main(void)
{
	char *s = "\n01\n23\n45\n6\n";
	char **arr;
	arr = ft_split(s, '\n');

	int i = 0;
	while (arr[i] != NULL)
	{
		printf("%s\n", arr[i]);
		i++;
	}
	
	return (0);
} */