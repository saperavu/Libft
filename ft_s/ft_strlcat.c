/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 17:50:07 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 17:38:17 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <bsd/string.h>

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
