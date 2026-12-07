/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   put_string.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 14:51:42 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/07 17:18:46 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "put.h"
#include <stddef.h>

unsigned int	put_string(char *str)
{
	unsigned long	len;

	if (str == NULL)
		return (put_string("(null)"));
	len = 0;
	while (*str != '\0')
	{
		len += put_char(*str);
		str++;
	}
	return (len);
}
