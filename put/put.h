/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   put.h                                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 15:06:32 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/03 15:06:32 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUT_H
# define PUT_H

unsigned int	put_char(char c);
unsigned int	put_string(char *str);
unsigned int	put_uint(unsigned int num);
unsigned int	put_int(int num);
unsigned int	put_base(unsigned long num,
					const char *base, unsigned int base_len);

#endif
