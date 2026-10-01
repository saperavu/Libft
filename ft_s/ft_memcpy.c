/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:39:23 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/01 19:28:27 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_memcpy(void *dest, void *src, unsigned int n)
{
	char *cast_dest;
	char *cast_src;

	cast_dest = dest;
	cast_src = src;
	while (n--)
	{
		*cast_dest++ = *cast_src++;		
	}
	return (dest);
}

int	main(void)
{
	char dest[] = "Learningisfun"; 
	char dest2[] = "Learningisfun";
	
	printf("%p\n", &dest);
	ft_memcpy(dest + 8, dest, 10);
	memcpy(dest2 + 8, dest2, 10);
	printf("%p\n", &dest);
	
	printf("My function: %s\n", dest);
	printf("Original function: %s\n", dest2);
	return(0);
}