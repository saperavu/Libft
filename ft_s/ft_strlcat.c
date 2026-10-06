/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 17:50:07 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/06 12:53:15 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <bsd/string.h>

int	ft_strlen(char *str)
{
	unsigned long	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int n)
{
	unsigned int	i;
	unsigned int	j;
	int				dest_len;
	int				src_len;

	i = 0;
	j = 0;
	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	while (src[j] && j < n)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest_len + src_len);
}

// void print_bytes(char *title, char *buf, int len)
// {
// 	int i = 0;
// 	printf("%s:", title);
// 	while (i < len)
// 	{
// 		printf("%d ", buf[i]);
// 		i++;
// 	}
// 	printf("\n");
// }

// int main()
// {
//     char dest_my[] = "01234";
// 	char src_my[] = "56789";

// 	char dest_o[] = "01234";
//     char src_o[] = "56789";
// 	unsigned int size;
// 	int n;

// 	size = 24;
// 	n = 24;

// 	unsigned int r_my = strlcat(dest_my, src_my, size);
//     unsigned int r_o = strlcat(dest_o, src_o, size);

// 	// My Function
// 	print_bytes("My function:", dest_my, n);
//     printf("Value returned: %d\n",r_my);
//     if( r_my > size )
//         printf("String truncated: %s\n", dest_my);
//     else
// 	{
//         printf("String was fully copied: %s\n", dest_my);
// 	}
// 	// Original Function

// 	print_bytes("Original Function function:", dest_o, n);
//     printf("Value returned: %d\n",r_o);
//     if( r_o > size )
//         printf("String truncated: %s\n", dest_o);
//     else
//         printf("String was fully copied: %s\n", dest_o);

//     return(0);
// }
