/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 16:26:44 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/11/30 16:38:51 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <stdio.h>
#include "put/put.h"

int	ft_printf(const char *str, ...)
{
	va_list	vargs;

	va_start(vargs, str);
	while (*str != '\0')
	{
		if (*str == '%')
		{
			str++;
			while (*str == ' ')
				str++;
			if (*str == '%')
				put_char('%');
			else if (*str == 'c')
				put_char(va_arg(vargs, char));
			else if (*str == 's')
				put_string(va_arg(vargs, char *));
			else if (*str == 'i')
				put_int(va_arg(vargs, int));
			else if (*str == 'u')
				put_uint(va_arg(vargs, unsigned int));
		}
		putchar(*str);
		str++;
	}
	printf(str, va_arg(vargs, int));
	return (0);
}
