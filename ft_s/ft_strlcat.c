/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 17:50:07 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/14 17:55:15 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <bsd/string.h>

size_t	ft_strlcat(char *dest, const char *src, size_t n)
{
	size_t				dest_len;
	size_t				src_len;
	size_t	i;
	size_t	j;

	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	i = dest_len;
	j = 0;
	if (n > dest_len)
	{	
		while (dest_len + j < n - 1 && src[j])
		{
			dest[i] = src[j];
			i++;
			j++;
		}
		dest[i] = '\0';
		return (dest_len + src_len);
	}
	else 
		return (n + src_len);
}

// int main(void)
// {
// 	char dest[30]; memset(dest, 0, 30);
// 	char * src = (char *)"AAAAAAAAA";
// 	dest[0] = 'B';
	
// 	printf("Test 1:\n");
// 	size_t res = ft_strlcat(dest, src, 0);
// 	printf("check: %d\n", res == strlen(src) && !strcmp(dest, "B"));
// 	printf("destination: %s\n", dest);
// 	printf("length: %zu\n", res);

// 	printf("\nTest 2:\n");
// 	dest[0] = 'B';
// 	res = strlcat(dest, src, 1);
// 	printf("check: %d\n", res == 10 && !strcmp(dest, "B"));
// 	printf("destination: %s\n", dest);
// 	printf("length: %zu\n", res);
// }

// void print_bytes(char *title, char *buf, int len)
// {
// 	int i = 0;
// 	printf("%s:", title);
// 	while (i < len)
// 	{
// 		printf("%d ", buf[i]);
// 		i++;
// 	}
// 	printf("\n");
// }

// int main()
// {
//     char dest_my[] = "01";
// 	const char src_my[] = "23";

// 	char dest_o[] = "01";
//     const char src_o[] = "23";
// 	unsigned int size;
// 	int n;

// 	size = 8;
// 	n = 8;

// 	unsigned int r_my = strlcat(dest_my, src_my, size);
//     unsigned int r_o = strlcat(dest_o, src_o, size);

// 	// My Function
// 	print_bytes("My function", dest_my, n);
//     printf("Value returned: %d\n",r_my);
//     if( r_my > size )
//         printf("String truncated: %s\n", dest_my);
//     else
// 	{
//         printf("String was fully copied: %s\n", dest_my);
// 	}
// 	// Original Function

// 	print_bytes("Original Function", dest_o, n);
//     printf("Value returned: %d\n",r_o);
//     if( r_o > size )
//         printf("String truncated: %s\n", dest_o);
//     else
//         printf("String was fully copied: %s\n", dest_o);

//     return(0);
// }

