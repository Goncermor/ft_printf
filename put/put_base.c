/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   put_base.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 14:51:42 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/07 17:19:07 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "put.h"

unsigned int	put_base(unsigned long num, char *base, unsigned int base_len)
{
	unsigned int	len;

	len = 0;
	if (num >= base_len)
		len += put_base(num / base_len, base, base_len);
	len += put_char(base[num % base_len]);
	return (len);
}
