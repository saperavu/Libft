/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_bzero.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:12:37 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 15:57:58 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <strings.h>
#include <unistd.h>

void	ft_bzero(void *ptr, size_t n)
{
	unsigned char	*cast_str;
	unsigned char	c;
	unsigned int	i;

	cast_str = ptr;
	c = '\0';
	i = 0;
	while (i < n)
	{
		cast_str[i] = c;
		i++;
	}
}

// void print_bytes(char *title, char *str, int len)
// {
// 	int i = 0;
// 	printf("%s:", title);
// 	while (i < len)
// 	{
// 		printf("%d ", str[i]);
// 		i++;
// 	}
// 	printf("\n");
// }

// int main(void)
// {
// 	char str_my[] = "";
// 	char str_o[] = "";

// 	ft_bzero(str_my, 2);
// 	bzero(str_o, 2);

// 	print_bytes("My function", str_my, 2);
// 	print_bytes("Original function", str_o, 2);
// 	return (0);
// }