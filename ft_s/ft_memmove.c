/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memmove.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:49:45 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/02 16:34:11 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

void	*ft_memmove(void *dest, void *src, unsigned int n)
{
	char			*cast_dest;
	char			*cast_src;
	unsigned int	i;

	cast_dest = dest;
	cast_src = src;
	i = 0;
	if (cast_dest <= cast_src)
	{
		while (i < n)
		{
			cast_dest[i] = cast_src[i];
			i++;
		}
	}
	else
	{
		while (n > i)
		{
			n--;
			cast_dest[n] = cast_src[n];
		}
	}
	return (dest);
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
// int	main(void)
// {
// 	char dest[50] = "12\034";
// 	//char src[50] = "";
//     char dest2[50] = "12\034";
// 	//char src2[50] = "";
// 	ft_memmove(dest, dest+2, 5);
// 	memmove(dest2, dest2+2, 5);
// 	printf("My function: %s\n", dest);
// 	print_bytes(dest, 5);
// 	printf("Original function: %s\n", dest2);
// 	print_bytes(dest2, 5);
// 	return(0);
// }