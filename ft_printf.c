/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:43:32 by ttezcan           #+#    #+#             */
/*   Updated: 2026/03/05 14:45:27 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>

static int	ft_helper_space(int n, int count, int flag)
{
	if (flag && n >= 0)
		count += write(1, " ", 1);
	count += ft_putnbr(n);
	return (count);
}

static int	ft_format_specifier(va_list args, int c, int flag)
{
	int	count;
	int	n;

	count = 0;
	if (c == 's')
		count += ft_putstr(va_arg(args, char *));
	else if (c == 'd' || c == 'i')
	{
		n = va_arg(args, int);
		count += ft_helper_space(n, count, flag);
	}
	else if (c == 'c')
		count += ft_putchar(va_arg(args, int));
	else if (c == 'p')
		count += ft_pointer_address(va_arg(args, void *));
	else if (c == 'u')
		count += ft_unsigned_putnbr(va_arg(args, unsigned int));
	else if (c == 'x')
		count += ft_puthex_lower(va_arg(args, unsigned int));
	else if (c == 'X')
		count += ft_puthex_upper(va_arg(args, unsigned int));
	else if (c == '%')
		count += write(1, "%", 1);
	return (count);
}

static int	ft_helper_function(int i, const char *format, int total_count,
		va_list args)
{
	int	flag;

	while (format[i])
	{
		if (format[i] == '%')
		{
			flag = 0;
			while (format[i + 1] == ' ' || (9 <= format[i + 1] && format[i
						+ 1] <= 13))
			{
				flag = 1;
				i++;
			}
			if (!format[i + 1])
				return (-1);
			total_count += ft_format_specifier(args, format[i + 1], flag);
			i += 2;
		}
		else
			total_count += write(1, &format[i++], 1);
	}
	return (total_count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		total_count;

	total_count = 0;
	va_start(args, format);
	i = 0;
	if (!format)
		return (-1);
	total_count += ft_helper_function(i, format, total_count, args);
	va_end(args);
	return (total_count);
}
