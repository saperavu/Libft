/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:39:23 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/02 16:01:54 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_memcpy(void *dest, void *src, unsigned int n)
{
	char			*cast_dest;
	char			*cast_src;
	unsigned int	i;

	cast_dest = dest;
	cast_src = src;
	i = 0;
	while (i < n)
	{
		cast_dest[i] = cast_src[i];
		i++;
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
// 	char dest[50] = "123456789";
// 	char src[50] = "!\0flyaway"; 
// 	char dest2[50] = "123456789";
// 	char src2[50] = "!\0flyaway";
// 	ft_memcpy(dest, src, 6);
// 	memcpy(dest2, src2, 6);
// 	printf("My function: %s\n", dest);
// 	print_bytes(dest, 10);
// 	printf("Original function: %s\n", dest2);
// 	print_bytes(dest2, 10);
// 	return(0);
// }