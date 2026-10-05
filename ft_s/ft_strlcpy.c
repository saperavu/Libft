/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/02 17:24:54 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/05 16:13:15 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <bsd/string.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	unsigned long	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;
	unsigned int	len;

	i = 0;
	if (n != 0)
	{
		n--;
		while (src[i] != '\0' && i < n)
		{
			dest[i] = src[i];
			i++;
		}
		dest[n] = '\0';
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

//     return(0);
// }