/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memset.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 17:54:17 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/09/30 19:16:45 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

/* In order to assign value to a void pointer you need first to "cast" a type on it. 
	In order to do that you should make a char ptr and a char var that equals 
	to int i argument (because char is min size of memory). After that you can replace 
	the original memory adress (wich is now turned to char slot) and afterwards turn it 
	again into void. Test it with both chars and integers!!!
	*/
// void *ft_memset(void *ptr, int i, unsigned int n)
// {
// 	while (n >= 0)
// 		{
// 			*ptr = &i;
// 			ptr++;
// 			n--;
// 		}
// }

// #include <stdio.h>
// #include <string.h>

// int main()
// {
//     char str[50] = "GeeksForGeeks is for programming geeks.";
//     printf("\nBefore memset(): %s\n", str);

//     // Fill 8 characters starting from str[13] with '.'
//     memset(str + 13, '.', 8*sizeof(char));

//     printf("After memset():  %s", str);
//     return 0;
// }

// C program to demonstrate working of memset()
#include <stdio.h>
#include <string.h>

void printArray(int arr[], int n)
{
   for (int i=0; i<n; i++)
      printf("%d ", arr[i]);
}

int main()
{
    int n = 10;
    int arr[n];

    // Fill whole array with 0.
    memset(arr, 0, n*sizeof(arr[0]));
    printf("Array after memset()\n");
    printArray(arr, n);

    return 0;
}