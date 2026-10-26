/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_striteri.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/21 14:59:56 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/21 15:10:11 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, s + i);
		i++;
	}
}

/* void	iter(unsigned int i, char * s) 
{
	*s += i;
}

int main(void)
{
	char s[] = "0000000000";
	ft_striteri(s, iter);
	printf("%s\n", s);
	return(0);
}
 */