/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   make.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 12:51:41 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/12/09 12:51:41 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	printf("\nft_printf: %d\n", ft_printf("%c", 'A'));
	fflush(stdout);
	printf("\nft_printf: %d\n", ft_printf("%d", -5));
	fflush(stdout);
	printf("\nft_printf: %d\n", ft_printf("%i", -5));
	fflush(stdout);
	printf("\nft_printf: %d\n", ft_printf("%u", 5));
	fflush(stdout);
	printf("\nft_printf: %d\n", ft_printf("%%"));
	fflush(stdout);
	printf("\nft_printf: %d\n", ft_printf("%p", main));
	fflush(stdout);
	printf("\nft_printf: %d\n", ft_printf("%x", 255));
	fflush(stdout);
	printf("\nft_printf: %d\n", ft_printf("%X", 255));
	fflush(stdout);
}
