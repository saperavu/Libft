/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_substr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 15:30:00 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/09 12:29:19 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdint.h>
/* char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	i;

	ptr = malloc(len + 1);
	ft_bzero(ptr, len+1);
	i = 0;
	while (s[start + i] || i <= len)
	{
		ptr[i] = s[start + i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
} */

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	n;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		n = 0;
	else
	{
		n = ft_strlen(s) - start;
		if (n > len)
			n = len;
	}
	ptr = malloc(len + 1);
	if (!ptr)
		return (NULL);
	if (n)
		ft_memcpy(ptr, s + start, n);
	ptr[n] = '\0';
	return (ptr);
}

/* void print_bytes(char *title, char *buf, int len)
{
	int i = 0;
	printf("%s", title);
	while (i < len)
	{
		printf("%d ", buf[i]);
		i++;
	}
	printf("\n\n");
}

int main(void)
{
	printf("1.\n");
	char const *str = "Dwayne the Rock Johnson";
	char *substr = ft_substr(str, 7, 8);
	printf("New substring: %s\n", substr);
	print_bytes("Bytes: ", substr, 9);

	// empty string
 	printf("2. Test empty string:\n");
	char const *str0 = NULL;
	char *substr0 = ft_substr(str0, 1, 1);
	printf("New substring: %s\n", substr0);
	print_bytes("Bytes: ", substr0, 2);
	
	// start out of bounds
	printf("3. Test start out of bounds:\n");
	char const *str1 = "Dwayne the Rock Johnson";
	char *substr1 = ft_substr(str1, 30, 8);
	printf("New substring: %s\n", substr1);
	print_bytes("Bytes: ", substr1, 9);
	
	// len longer than string
	printf("4. Len loner than string:\n");
	char const *str2 = "Dwayne the Rock Johnson";
	char *substr2 = ft_substr(str2, 0, SIZE_MAX);
	printf("New substring: %s\n", substr2);
	print_bytes("Bytes: ", substr2, 9);
	return (0);
} */
