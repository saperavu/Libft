/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putnbr_fd.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/21 16:26:50 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/21 16:51:22 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	c;
	long	l;

	l = n;
	if (l < 0)
	{
		c = '-';
		write(fd, &c, 1);
		l = -1 * l;
	}
	if (l >= 0 && l <= 9)
	{
		c = l + '0';
		write(fd, &c, 1);
		return ;
	}
	ft_putnbr_fd(l / 10, fd);
	c = l % 10 + '0';
	write(fd, &c, 1);
}
