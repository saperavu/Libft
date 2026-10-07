/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isascii.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 10:29:41 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 15:41:17 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <ctype.h>
#include <stdio.h>

int	ft_isascii(int c)
{
	if (c < 0 || c > 127)
		return (0);
	else
		return (1);
}

// int main(void)
// {
// 	char c = 127;
// 	printf("%i\n", ft_isascii(c));
// 	printf("%i\n", isascii(c));
// }
