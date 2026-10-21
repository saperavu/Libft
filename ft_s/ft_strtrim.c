/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strtrim.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/13 12:43:00 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/21 17:02:25 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	ft_ismember(const char *str, char c)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	size;
	char	*s_buff;

	i = 0;
	j = ft_strlen(s1) - 1;
	if (!s1 || !set)
		return (NULL);
	while (s1[i] && ft_ismember(set, s1[i]) == 1)
		i++;
	while (j > i && ft_ismember(set, s1[j]) == 1)
		j--;
	j++;
	size = j - i + 1;
	s_buff = malloc(size);
	if (!s_buff)
		return (NULL);
	ft_strlcpy(s_buff, s1 + i, size);
	return (s_buff);
}

/* int main(void)
{
	char *s1 = "pupupuHere is the trickpu";
	char *set = "pu";
	
	printf("%s\n", ft_strtrim(s1, set));
	return (0);
}
	 */