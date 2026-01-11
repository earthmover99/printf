/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <moben-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 23:45:30 by moben-ha          #+#    #+#             */
/*   Updated: 2026/01/05 23:45:31 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_cspdiux(const char s, va_list *args)
{
	int	len;

	len = 0;
	if (s == 'c')
		len += ft_putchar(va_arg(*args, int));
	else if (s == 's')
		len += ft_putstr(va_arg(*args, char *));
	else if (s == 'd' || s == 'i')
		len += ft_putnbr(va_arg(*args, int));
	else if (s == 'u')
		len += ft_putnbr_unsigned(va_arg(*args, unsigned int));
	else if (s == 'x')
		len += ft_putnbr_hex_low(va_arg(*args, unsigned int));
	else if (s == 'X')
		len += ft_putnbr_hex_up(va_arg(*args, unsigned int));
	else if (s == 'p')
		len += ft_putptr(va_arg(*args, void *));
	else if (s == '%')
		len += ft_putchar('%');
	return (len);
}

int	ft_printf(const char *s, ...)
{
	int		j;
	int		len;
	va_list	args;

	j = 0;
	len = 0;
	va_start(args, s);
	if (!s)
		return (-1);
	while (s[j])
	{
		if (s[j] == '%')
		{
			j++;
			if (s[j] != '\0')
				len += ft_print_cspdiux(s[j], &args);
		}
		else
			len += ft_putchar(s[j]);
		j++;
	}
	va_end(args);
	return (len);
}
