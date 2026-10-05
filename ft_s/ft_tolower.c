/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_tolower.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:03:28 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/05 16:19:58 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <ctype.h>

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	else
		return (c);
}

// int	main(void)
// {
// 	char c = '}';

// 	printf("My func: %c\n", ft_tolower(c));
//  	printf("Original func: %c\n", tolower(c));

// 	return (0);
// }
