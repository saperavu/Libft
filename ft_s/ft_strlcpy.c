/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/02 17:24:54 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/02 17:29:26 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	// return length of source always???
	while (src[i] != '\0' && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int	main(void)
{
	char src[] = "Hello";
	char dest[30] = "Goodbye"; 
	char src2[] = "Hello";
	char dest2[30] = "Goodbye";

	printf("My function: %s\n", ft_strncpy(dest, src, 8));
	printf("Original function: %s\n", strncpy(dest2, src2, 8));
	return(0);
}