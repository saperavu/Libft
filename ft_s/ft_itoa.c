/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_itoa.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/21 12:22:22 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/21 17:01:06 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static size_t	ft_charnum(int n)
{
	size_t	count;

	count = 0;
	if (n <= 0)
		count++;
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	nb;
	size_t	i;

	str = malloc(ft_charnum(n) + 1);
	nb = n;
	if (!str)
		return (NULL);
	i = ft_charnum(nb);
	str[i--] = '\0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	if (nb == 0)
		str[0] = '0';
	while (nb != 0)
	{
		str[i--] = nb % 10 + '0';
		nb = nb / 10;
	}
	return (str);
}

/* int main (void)
{
	int n = INT_MIN;
	printf("n_digits:%zu\n", ft_charnum(n));
	printf("%i to string:%s\n", n, ft_itoa(n));
	return (0);
} */