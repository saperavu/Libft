/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_toupper.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 13:42:33 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/05 16:02:11 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <ctype.h>
#include <stdio.h>

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	else
		return (c);
}

// int	main(void)
// {
// 	char c = 0;

// 	printf("My func: %c\n", ft_toupper(c));
// 	printf("Original func: %c\n", toupper(c));
// 	return (0);
// }