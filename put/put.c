/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   put.c                                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 14:51:42 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/03 15:02:54 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <limits.h>
#include <stdbool.h>

void	put_char(char c)
{
	write(1, &c, 1);
}

void	put_string(char *str)
{
	if (str == NULL)
		write(1, "(null)", 6);
	else while (*str != '\0')
		write(1, str, 1);
}

void	put_pointer(void *ptr)
{
}

void	put_int(int num)
{
}

void	put_uint(unsigned int num)
{
}

void	put_hex(unsigned long num, bool uppercase)
{
}
