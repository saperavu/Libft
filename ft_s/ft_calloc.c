/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_calloc.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 17:20:07 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/15 15:57:20 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, nmemb * size);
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
	printf("\n");
} */

/* int main(void)
{
	char *ptr_my;
	char *ptr_o;

	ptr_my = ft_calloc(8, 1);
	ptr_o = calloc(8, 1);

	printf("%c", *ptr_my);
	printf("%c", *ptr_o);
	print_bytes("My_function:", ptr_my, 16);
	print_bytes("Original_function:", ptr_o, 16);

	free(ptr_my);
	free(ptr_o);
}
 */