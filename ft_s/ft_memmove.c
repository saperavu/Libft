/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memmove.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:49:45 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/01 19:29:24 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

char	*ft_memmove(void *dest, void *src, unsigned int n)
{
	char *cast_dest;
	char *cast_src;
	
	cast_dest = dest;
	cast_src = src;
	if (cast_dest <= cast_src)
	{
		while (n--)
			*cast_dest++ = *cast_src++;
	}
	else
	{
		while (n--)
			cast_dest[n] = cast_src[n];
			
	}
		
	return (dest);
}

int	main(void)
{
	char str1[100] = "Learningisfun";
    char str2[100] = "Learningisfun";

	ft_memmove(str1 - 8, str1, 10);
    printf("my overlap : %s\n", str1);

	memmove(str2 - 8, str2, 10);
    printf("memmove overlap : %s\n", str2);

	return (0);
}