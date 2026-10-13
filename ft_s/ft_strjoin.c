/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strjoin.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 15:53:16 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/13 12:34:49 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1_len;
	size_t	s2_len;
	char	*s_buff;

	if (!s1 || !s2)
		return (NULL);
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2) + 1;
	s_buff = malloc(s1_len + s2_len);
	if (!s_buff)
		return (NULL);
	ft_memcpy(s_buff, s1, s1_len);
	ft_memcpy(s_buff + s1_len, s2, s2_len);
	return (s_buff);
}

// int main(void)
// {
// 	char *s1 = NULL;
// 	char *s2 = NULL;

// 	printf("%s + %s:\n%s\n", s1, s2, ft_strjoin(s1, s2));
// 	return(0);
// }