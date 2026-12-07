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

static int	convert_flag(char flag, va_list vargs)
{
	if (flag == '%')
		return (put_char('%'));
	else if (flag == 'c')
		return (put_char(va_arg(vargs, int)));
	else if (flag == 's')
		return (put_string(va_arg(vargs, char *)));
	else if (flag == 'i' || flag == 'd')
		return (put_int(va_arg(vargs, int)));
	else if (flag == 'u')
		return (put_uint(va_arg(vargs, unsigned int)));
	else if (flag == 'x')
		return (put_base(va_arg(vargs, unsigned int), "0123456789abcdef", 16));
	else if (flag == 'X')
		return (put_base(va_arg(vargs, unsigned int), "0123456789ABCDEF", 16));
	else if (flag == 'p')
		return (put_pointer(va_arg(vargs, void *)));
	return (-1);
}

static int	search_flag(char *str, va_list vargs)
{
	unsigned int	len;
	int				temp;

	len = 0;
	while (*str != '\0')
	{
		if (*str == '%')
		{
			str++;
			temp = convert_flag(*str, vargs);
			if (temp == -1)
				return (-1);
			len += temp;
		}
		else
			len += put_char(*str);
		str++;
	}
	return (len);
}

int	ft_printf(const char *str, ...)
{
	va_list			vargs;
	unsigned long	len;

	if (str == NULL)
		return (-1);
	va_start(vargs, str);
	len = search_flag((char *)str, vargs);
	va_end(vargs);
	return (len);
}
