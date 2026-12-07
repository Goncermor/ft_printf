/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   put_int.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 14:51:42 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/07 17:18:59 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "put.h"

unsigned int	put_uint(unsigned int num)
{
	unsigned long	len;

	len = 0;
	if (num >= 10)
		len += put_uint(num / 10);
	len += put_char('0' + num % 10);
	return (len);
}

unsigned int	put_int(int num)
{
	if (num < 0)
		return (put_char('-') + put_uint(-num));
	else
		return (put_uint(num));
}
