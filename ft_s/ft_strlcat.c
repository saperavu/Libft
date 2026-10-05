/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 17:50:07 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/05 18:31:10 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int	ft_strlen(char *str)
{
	unsigned long	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strlcat(char *dest, char *src, unsigned int n)
{
	int	i;
	int	j;
	int	dest_len;
	int src_len;

	i = 0;
	j = 0;
	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	while (src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';

	return (dest_len + src_len);
}

// int	main(void)
// {
// 	char s1[20] = "pupupu\0\0\0\0\0\0";
// 	char s2[] = "\0\0\0\0\0\0\0how come";
// 	char s3[20] = "pupupu\0\0\0\0\0\0";
// 	char s4[] = "\0\0\0\0\0\0\0how come";
// 	printf("Original func: %s\n", strcat(s1, s2));
// 	printf("My func: %s\n", ft_strcat(s3, s4));
// 	return(0);
// }
