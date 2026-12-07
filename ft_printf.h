/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gcerto-m <gcerto-m@student.42porto.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 16:27:22 by gcerto-m         #+#    #+#              */
/*   Updated: 2026/11/30 16:27:22 by gcerto-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

/// @brief Prints formatted output to the standard output stream.
/// @param str The format string.
/// @param ... The variable arguments to be formatted.
/// @return The number of characters printed, or -1 if an error occurs.
int	ft_printf(const char *str, ...);

#endif
