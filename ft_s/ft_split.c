/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_split.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/16 12:04:36 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/20 14:57:01 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int ft_word_count(char const *s, char c)
{
    int i;
    int count;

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
        i++;
    }
    return (count);
}

void    ft_arr_free(char **arr, size_t steps)
{
    while (steps >= 0)
    {
        free(arr[steps]);
        steps--;
    }
    free(arr);
}

char **ft_split(char const *s, char c)
{
    size_t i = 0;
    size_t n = 0;
    char **arr;

    arr = (char **)malloc((ft_word_count(s, c) + 1) * sizeof(char *));
    if (!arr)
        return (NULL);
    while (s[n])
    {
        if (s[n] != c)
        {
            int j = n;
            while (s[n] && s[n] != c)
                n++;
            arr[i] = ft_substr(s, j, n - j);
            if (arr[i] == NULL)
                {
                    ft_arr_free(arr, i);
                    return(NULL);
                }
            i++;
        }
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