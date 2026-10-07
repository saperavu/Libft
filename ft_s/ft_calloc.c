/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_calloc.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 17:20:07 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 13:20:20 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <stddef.h>

void	ft_bzero(void *a, unsigned int n)
{
	unsigned char	*cast_str;
	unsigned char	c;
	unsigned int	i;

	cast_str = a;
	c = '\0';
	i = 0;
	while (i < n)
	{
		cast_str[i] = c;
		i++;
	}
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	ptr = malloc(nmemb * size);
	ft_bzero(ptr, nmemb);
	return (ptr);
}

// void print_bytes(char *title, char *buf, int len)
// {
// 	int i = 0;

// 	printf("%s", title);
// 	while (i < len)
// 	{
// 		printf("%d ", buf[i]);
// 		i++;
// 	}
// 	printf("\n");
// }

// int main(void)
// {
// 	char *ptr_my;
// 	char *ptr_o;

// 	ptr_my = ft_calloc(8, 1);
// 	ptr_o = calloc(8, 1);

// 	printf("%c", *ptr_my);
// 	printf("%c", *ptr_o);
// 	print_bytes("My_function:", ptr_my, 16);
// 	print_bytes("Original_function:", ptr_o, 16);

// 	free(ptr_my);
// 	free(ptr_o);
// }
