/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_tools2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <moben-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 23:46:05 by moben-ha          #+#    #+#             */
/*   Updated: 2026/01/05 23:46:07 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_hex_up(unsigned int nb)
{
	int		i;
	char	*base;

	i = 0;
	base = "0123456789ABCDEF";
	if (nb > 15)
	{
		i += ft_putnbr_hex_up(nb / 16);
	}
	i += ft_putchar(base[nb % 16]);
	return (i);
}

int	ft_putnbr_hex_low(unsigned long nb)
{
	int		i;
	char	*base;

	i = 0;
	base = "0123456789abcdef";
	if (nb > 15)
	{
		i += ft_putnbr_hex_low(nb / 16);
	}
	i += ft_putchar(base[nb % 16]);
	return (i);
}
