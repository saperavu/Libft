/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strtrim.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/13 12:43:00 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/13 17:42:15 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_ismember(const char	*str, char	c)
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
	size_t i = 0;
	size_t q = 0;
	size_t j = ft_strlen(s1) - 1;
	size_t size;

	while (set[q])
		if (ft_ismember(s1, set[q]) == 0)
			return ((char *)s1);
	while (s1[i] && ft_ismember(set, s1[i]) == 1)
		i++;
		
	while (j > i && ft_ismember(set, s1[i]) == 1)
		j--;
	
	
	size = j - i;
	char *s_buff = malloc(size);
	if (!s_buff)
		return (NULL);
	ft_strlcpy(s_buff, s1 + i, size);
	return (s_buff);
}

int main(void)
{
	char *s1 = "pupu12345pu";
	char *set = "pu";
	
	printf("%s\n", ft_strtrim(s1, set));
	return (0);
}
	