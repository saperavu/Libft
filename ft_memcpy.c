/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:39:23 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/23 16:10:48 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	char			*cast_dest;
	const char		*cast_src;
	unsigned int	i;

	if (!dest && !src)
		return (NULL);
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
// 	char src[50] = "!flyaway0000000"; 
// 	char dest2[50] = "123456789";
// 	char src2[50] = "!flyaway0000000";
// 	ft_memcpy(dest, src, 15);
// 	memcpy(dest2, src2, 15);
// 	printf("My function: %s\n", dest);
// 	print_bytes(dest, 16);
// 	printf("Original function: %s\n", dest2);
// 	print_bytes(dest2, 16);
// 	return(0);
// }