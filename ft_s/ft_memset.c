/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memset.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 17:54:17 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/01 17:47:43 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

/* In order to assign value to a void pointer you need first to "cast" a type on it. 
	In order to do that you should make a char ptr and a char var that equals 
	to int i argument (because char is min size of memory). After that you can replace 
	the original memory adress (wich is now turned to char slot) and afterwards turn it 
	again into void. Test it with both chars and integers!!!
	*/

#include <stdio.h>
#include <string.h>
#include <unistd.h>

void *ft_memset(void *ptr, int i, unsigned int n)
{
    unsigned char *cast_str;
    // char cast_c;

    // cast_c = i;
    cast_str = ptr;
    // printf ("%p\n", ptr);
    // printf ("%p\n", cast_str);
        
	while (n--)
		{
            *cast_str = i;
            cast_str++;
		}
    return (ptr);
}

void printArray(int arr[], int n)
{
    int i = 0;
    while (i < n)
    {
        printf("%i", arr[i]);
        i++;
    }
}

int main()
{
    // Test the strings
    char *i = "abc";
    char str_my[50] = "xxxx";
    char str_o[50] = "xxxx";
    int n = 6;
    
    ft_memset(str_my, *i, n*sizeof(str_o[0]));
    memset(str_o, *i, n*sizeof(str_o[0]));
    
    printf("My function: %s\n", str_my);
    printf("The original function: %s\n", str_o);

    // Tests the integers
    int arr_my[50] = {1, 1, 1};
    int arr_o[50] = {1, 1, 1};
    n = 3;
    ft_memset(arr_my+3, -1, n*sizeof(arr_my[0]));
    memset(arr_o+3, -1, n*sizeof(arr_o[0]));
    
    printf("My function:");
    printArray(arr_my,n);
    printf("\nThe original function:");
    printArray(arr_o,n);
    
    return 0;
}