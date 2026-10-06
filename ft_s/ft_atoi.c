/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 16:18:21 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/06 16:47:43 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_atoi(const char *str)
{
	int	i;
	int	nmb;

	i = 0;
	nmb = 0;
	if (str[i] < '0' || str[i] > '9')
		i++;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
		{
			if (str[0] == '-')
				return (-nmb);
			else
				return (nmb);
		}
		nmb = nmb * 10 + str[i] - 48;
		i++;
	}
	if (str[0] == '-')
		nmb = nmb * -1;
	return (nmb);
}

// int	main(void)
// {
// 	char *str = "-5*4";

// 	printf("My function: %i\n", ft_atoi(str));
// 	printf("Original function: %i\n", atoi(str));
// 	return (0);
// }