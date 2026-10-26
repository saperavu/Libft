/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isprint.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 10:45:16 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/23 15:41:53 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <ctype.h>

int	ft_isprint(int c)
{
	if (c < 32 | c >= 127)
		return (0);
	else
		return (1);
}

// int	main(void)
// {
// 	int c = 298;
// 	printf("%i\n", ft_isprint(c));
// 	printf("%i\n", isprint(c));
// 	// int i = 32;
// 	// int j;
// 	// while (i < 530)
//     // {
// 	// 	j = (isprint(i) !=0 && ft_isprint(i) != 0);
// 	// 	printf("%i: %i\n", i, j);
//     //     i++;
//     //     }
// 	return (0);
// }