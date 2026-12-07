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

/// @brief Prints a character to the standard output stream.
/// @param c The character to be printed.
/// @return The number of characters printed (1).
unsigned int	put_char(char c);

/// @brief Prints a string to the standard output stream.
/// @param str The string to be printed.
/// @return The number of characters printed.
unsigned int	put_string(char *str);

/// @brief Prints an unsigned integer to the standard output stream.
/// @param num The unsigned integer to be printed.
/// @return The number of characters printed.
unsigned int	put_uint(unsigned int num);

/// @brief Prints a signed integer to the standard output stream.
/// @param num The signed integer to be printed.
/// @return The number of characters printed.
unsigned int	put_int(int num);

/// @brief Prints a number in a specified base to the standard output stream.
/// @param num The number to be printed.
/// @param base The base to use for printing.
/// @param base_len The length of the base string.
/// @return The number of characters printed.
unsigned int	put_base(unsigned long num, char *base, unsigned int base_len);

/// @brief Prints a pointer to the standard output stream.
/// @param ptr The pointer to be printed.
/// @return The number of characters printed.
unsigned int	put_pointer(void *ptr);

#endif
