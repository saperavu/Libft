/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strjoin.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 15:53:16 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/09 12:55:37 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t	ft_strlcat(char *dest, const char *src, size_t n)
{
	size_t	i;
	size_t	j;
	size_t				dest_len;
	size_t				src_len;

	i = 0;
	j = 0;
	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	while (j < n)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest_len + src_len);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	unsigned int	s1_len;
	unsigned int	s2_len;
	char			*s_res;
	
	s1_len = ft_strlen(s1) - 1;
	s2_len = ft_strlen(s2) - 1;
	s_res = malloc(s1_len + s2_len);
	ft_memcpy(s_res, s1, s1_len);
	ft_memcpy(s_res + s1_len, )
	
}

int main(void)
{
	printf("%zu", ft_strlen("abc"));
	return(0);
}