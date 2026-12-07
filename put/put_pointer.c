/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   put_pointer.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 14:51:42 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/07 16:42:45 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "put.h"

unsigned int	put_pointer(void *ptr)
{
	if (ptr == NULL)
		return (put_string("(nil)"));
	return (put_string("0x")
		+ put_base((unsigned long) ptr, "0123456789abcdef", 16));
}
