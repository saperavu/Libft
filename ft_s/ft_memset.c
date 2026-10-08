/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memset.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 17:54:17 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/08 16:00:59 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>

void	*ft_memset(void *ptr, int c, size_t n)
{
	unsigned char	*cast_str;
	unsigned int	i;

	cast_str = ptr;
	i = 0;
	while (i < n)
	{
		cast_str[i] = c;
		i++;
	}
	return (ptr);
}

// void printArray(int arr[], int n)
// {
//     int i = 0;
//     while (i < n)
//     {
//         printf("%i", arr[i]);
//         i++;
//     }
// }

// int main()
// {
//     // Test the strings
//     char c = 'X';
//     char str_my[] = "AMS";
//     char str_o[] = "AMS";
//     size_t n = 3;
//     ft_memset(str_my, c, n*sizeof(str_o[0]));
//     memset(str_o, c, n*sizeof(str_o[0]));
//     printf("My function: %s\n", str_my);
//     printf("The original function: %s\n", str_o);
//     // Tests the integers
//     int arr_my[50] = {1, 1, 1};
//     int arr_o[50] = {1, 1, 1};
//     n = 3;
//     ft_memset(arr_my+3, -1, n*sizeof(arr_my[0]));
//     memset(arr_o+3, -1, n*sizeof(arr_o[0]));
//     printf("My function:");
//     printArray(arr_my,6);
//     printf("\nThe original function:");
//     printArray(arr_o,6);
//     return 0;
// }