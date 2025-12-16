#include "ft_printf.h"

static int	ft_print_char(char c)
{
	return (write(1, &c, 1));
}

static int	ft_print_str(char *s)
{
	int	len;

	if (!s)
		return (write(1, "(null)", 6));
	len = 0;
	while (s[len])
		len++;
	return (write(1, s, len));
}

static int	ft_print_nbr(long n)
{
	int	count;

	count = 0;
	if (n < 0)
	{
		count += ft_print_char('-');
		n = -n;
	}
	if (n >= 10)
		count += ft_print_nbr(n / 10);
	count += ft_print_char('0' + (n % 10));
	return (count);
}

static int	ft_print_unbr(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += ft_print_unbr(n / 10);
	count += ft_print_char('0' + (n % 10));
	return (count);
}

static int	ft_print_hex(unsigned int n, int upper)
{
	int		count;
	char	*base;

	base = upper ? "0123456789ABCDEF" : "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_print_hex(n / 16, upper);
	count += ft_print_char(base[n % 16]);
	return (count);
}

static int	ft_print_ptr(void *ptr)
{
	unsigned long	addr;
	int				count;

	if (!ptr)
		return (write(1, "(nil)", 5));
	addr = (unsigned long)ptr;
	count = write(1, "0x", 2);
	count += ft_print_hex(addr, 0);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (!format)
		return (-1);
	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			i++;
			if (format[i] == 'c')
				count += ft_print_char(va_arg(args, int));
			else if (format[i] == 's')
				count += ft_print_str(va_arg(args, char *));
			else if (format[i] == 'd' || format[i] == 'i')
				count += ft_print_nbr(va_arg(args, int));
			else if (format[i] == 'u')
				count += ft_print_unbr(va_arg(args, unsigned int));
			else if (format[i] == 'x')
				count += ft_print_hex(va_arg(args, unsigned int), 0);
			else if (format[i] == 'X')
				count += ft_print_hex(va_arg(args, unsigned int), 1);
			else if (format[i] == 'p')
				count += ft_print_ptr(va_arg(args, void *));
			else if (format[i] == '%')
				count += ft_print_char('%');
			else
				count += ft_print_char('%') + ft_print_char(format[i]);
			i++;
		}
		else
		{
			count += ft_print_char(format[i]);
			i++;
		}
	}
	va_end(args);
	return (count);
}
