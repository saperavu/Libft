/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_substr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 15:30:00 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/08 16:28:58 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

// char	*ft_substr(char const *s, unsigned int start, size_t len)
// {
// 	char	*ptr;
// 	size_t	i;

// 	ptr = malloc(len + 1);
// 	ft_bzero(ptr, len+1);
// 	i = 0;
// 	while (s[start + i] || i <= len)
// 	{
// 		ptr[i] = s[start + i];
// 		i++;
// 	}
// 	ptr[i] = '\0';
// 	return (ptr);
// }

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char *ptr;
	
	ptr = malloc(len + 1);
	ft_bzero(ptr, len + 1);
	ft_strlcpy(ptr, s + start, len + 1);
	return (ptr);
}

void print_bytes(char *title, char *buf, int len)
{
	int i = 0;
	printf("%s", title);
	while (i < len)
	{
		printf("%d ", buf[i]);
		i++;
	}
	printf("\n");
}

int main(void)
{
	char const *str = "Dwayne the Rock Johnson";
	char *substr = ft_substr(str, 298, 48);
	printf("New substring:%s\n", substr);
	print_bytes("Bytes:", substr, 48);
	return (0);
}