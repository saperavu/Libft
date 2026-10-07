/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strdup.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/07 13:24:27 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/07 13:58:31 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char	*ft_strcpy(char *dest, const char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int	ft_strlen(const char *str)
{
	unsigned long	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(const char *s)
{
	char	*dest;

	dest = malloc(ft_strlen(s) + 1);
	ft_strcpy(dest, s);
	return (dest);
}

// int	main(void)
// {
// 	char *s = "";

// 	char *dest_my;
// 	char *dest_o;
// 	dest_my = ft_strdup(s);
// 	dest_o = strdup(s);

// 	printf("My function: %s\n", dest_my);
// 	printf("Original function: %s\n", dest_o);
// 	return(0);
// }