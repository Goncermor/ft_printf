/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 16:26:44 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/07 12:00:54 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>
#include "put/put.h"

static int	put_conversion(char flag, va_list vargs)
{
	if (flag == '%')
		return (put_char('%'));
	else if (flag == 'c')
		return (put_char(va_arg(vargs, int)));
	else if (flag == 's')
		put_string(va_arg(vargs, char *));
	else if (flag == 'i' || flag == 'd')
		put_int(va_arg(vargs, int));
	else if (flag == 'u')
		put_uint(va_arg(vargs, unsigned int));
	else if (flag == 'x')
		put_base(va_arg(vargs, unsigned long), "0123456789abcdef", 16);
	else if (flag == 'X')
		put_base(va_arg(vargs, unsigned long), "0123456789ABCDEF", 16);
	else if (flag == 'p')
	{
		put_string("0x");
		return (put_base((unsigned long)va_arg(vargs, void *),
				"0123456789abcdef", 16));
	}
	else
		return (-1);
}

int	ft_printf(const char *str, ...)
{
	va_list			vargs;
	unsigned long	len;
	unsigned long	temp;

	len = 0;
	va_start(vargs, str);
	while (*str != '\0')
	{
		if (*str == '%')
		{
			str++;
			while (*str == ' ')
				str++;
			temp = put_conversion(*str, vargs);
			if (temp == -1)
				return (-1);
			len += temp;
			str++;
		}
		putchar(*str);
		str++;
	}
	return (0);
}
