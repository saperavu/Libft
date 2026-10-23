/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:54:46 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/23 15:53:45 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	int		n;
	char	*str;

	i = 0;
	n = -9999;
	str = (char *)s;
	if ((char )c == 0)
		return (str + ft_strlen(str));
	while (str[i])
	{
		if (str[i] == (char )c)
			n = i;
		i++;
	}
	if (n >= 0)
		return (str + n);
	return (NULL);
}

/* int	main(void)
{
	char s[] = "tripouille";
	// char s2[] = "ltripouiel";
	// char s3[] = "";
	printf("My func: %s\n",ft_strrchr(s, 'z'));
	printf("Original func: %s\n", strrchr(s, 'z'));
	return (0);
} */