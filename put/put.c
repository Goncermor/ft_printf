/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   put.c                                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 14:51:42 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/07 12:18:14 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	put_char(char c)
{
	write(1, &c, 1);
	return (1);
}

unsigned int	put_string(char *str)
{
	unsigned long	len;

	len = 0;
	if (str == NULL)
		write(1, "(null)", 6);
	else
	{
		while (*str != '\0')
		{
			write(1, str, 1);
			str++;
			len++;
		}
	}
	return (len);
}

unsigned int	put_uint(unsigned int num)
{
	unsigned long	len;

	len = 0;
	if (num >= 10)
		len += put_uint(num / 10);
	put_char('0' + num % 10);
	len++;
	return (len);
}

unsigned int	put_int(int num)
{
	if (num < 0)
	{
		put_char('-');
		return (put_uint(-num) + 1);
	}
	else
		return (put_uint(num));
}

unsigned int	put_base(unsigned long num,
	const char *base, unsigned int base_len)
{
	unsigned int	len;

	len = 0;
	if (num >= base_len)
		len += put_base(num / base_len, base, base_len);
	put_char(base[num % base_len]);
	len++;
	return (len);
}
