/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_bzero.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:12:37 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/02 15:21:42 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <strings.h>
#include <unistd.h>

void ft_bzero(void *a, unsigned int n)
{
	unsigned char *cast_str;
	unsigned char c;
	unsigned int i;
	
	cast_str = a;
	c = '\0';
	i = 0;
	while (i < n)
		{
            cast_str[i] = c;
            i++;
		}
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

// int main(void)
// {
// 	char str_my[] = "";
// 	char str_o[] = "";

// 	ft_bzero(str_my, 2);
// 	bzero(str_o, 2);

// 	print_bytes(str_my, 2);
// 	print_bytes(str_o, 2);
	
// 	return (0);
// }