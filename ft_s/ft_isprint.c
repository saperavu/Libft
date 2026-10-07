/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isprint.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 10:45:16 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 15:41:29 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <ctype.h>

int	ft_isprint(int c)
{
	if (c < 32 | c == 127)
		return (0);
	else
		return (1);
}

// int	main(void)
// {
// 	char c = ' ';
// 	printf("%i\n", ft_isprint(c));
// 	printf("%i", isprint(c));
// 	return (0);
// }