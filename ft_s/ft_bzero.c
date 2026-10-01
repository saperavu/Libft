/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_bzero.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: dakuznet <dakuznet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:12:37 by dakuznet      #+#    #+#                 */
/*   Updated: 2026/10/01 17:47:22 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

void bzero(void *a, unsigned int n)
{
	unsigned char *cast_str;
	cast_str = a;
	while (n--)
		{
            *cast_str = '\0';
            cast_str++;
		}
}