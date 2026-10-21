/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/02 17:24:54 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/21 16:56:02 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <bsd/string.h>
#include <stdio.h>

size_t	ft_strlcpy(char *dest, const char *src, size_t n)
{
	size_t	i;
	size_t	len;

	i = 0;
	if (n != 0)
	{
		n--;
		while (src[i] != '\0' && i < n)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	len = ft_strlen(src);
	return (len);
}

// void print_bytes(char *buf, int len)
// {
// 	int i = 0;
// 	while (i < len)
// 	{
// 		printf("%d ", buf[i]);
// 		i++;
// 	}
// 	printf("\n");
// }

// void test(int size)
// {
//     char source[] = "0123456789abcdefgh";
//     char dest[19] = "pppppppppppppppppp";
//     int r;

//     r = ft_strlcpy(dest, source, size);

//     printf("Copied '%s' into '%s', length %d\n",
//             source,
//             dest,
//             r
//           );
// 	print_bytes(dest, 19);
// }

// int	main(void)
// {
//     test(19);
//     test(10);
//     test(1);
// 	test(0);

// 	char src[] = "coucou";
// 	char dest[10]; ft_memset(dest, 'A', 10);
// 	printf("Libft Tester #4.1:%d\n", 
//ft_strlcpy(dest, src, -1) == strlen(src));
// 	printf("Libft Tester #4.2:%d\n", !strcmp(src, dest));
// 	printf("Libft Tester #4.3:%d\n", 
//!strcmp(src, dest) && dest[strlen(src) + 1] == 'A');
//     return(0);
// } 