/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_calloc.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 17:20:07 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/06 17:45:28 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

void *ft_calloc(size_t nmemb, size_t size)
{
	if (size == 0)
		return(0);
	else
		return(malloc(nmemb * size));
}

void print_bytes(char *title, char *buf, int len)
{
	int i = 0;

	printf("%s", title);
	while (i < len)
	{
		printf("%d ", buf[i]);
		i++;
	}
	printf("\n");
}

int main(void)
{
	char *ptr_my;
	char *ptr_o;

	ptr_my = ft_calloc(8, 0);
	ptr_o = calloc(8, 0);
	
	printf("%c", *ptr_my);
	printf("%c", *ptr_o);
	print_bytes("My_function:", ptr_my, 1);
	print_bytes("Original_function:", ptr_o, 1);
	
	free(ptr_my);
	free(ptr_o);
}
