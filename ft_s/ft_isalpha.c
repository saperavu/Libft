/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isalpha.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/28 17:47:24 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/09/29 16:22:53 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <ctype.h>

int	ft_isalpha(char str)
{
	if ((str >= 'a' && str <= 'z') || (str >= 'A' && str <= 'Z'))
		return (1);
	else
		return (0);
}

// int	main(void)
// {
// 	char str = 97;
// 	printf("%i\n", ft_isalpha(str));
// 	printf("%d", isalpha(str));
// 	return (0);
// }