/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlen.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 17:19:24 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/09/30 17:31:49 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	unsigned long	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

// int	main(void)
// {
// 	char *str = "\0";
// 	printf("my function: %d\n", ft_strlen(str));
// 	printf("original function: %lu\n", strlen(str));
// 	return (0);
// }