/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <moben-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 08:13:03 by rhakkoum          #+#    #+#             */
/*   Updated: 2026/01/05 23:44:47 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <limits.h>
# include <stdint.h>
# include <unistd.h>
# include <stdarg.h>

int	ft_print_cspdiux(const char c, va_list *args);
int	ft_printf(const char *str, ...);
int	ft_putstr(char *str);
int	ft_putchar(char c);
int	ft_putnbr_unsigned(unsigned int nb);
int	ft_putnbr(int nb);
int	ft_putnbr_hex_low(unsigned long nb);
int	ft_putnbr_hex_up(unsigned int nb);
int	ft_putptr(void *ptr);

#endif