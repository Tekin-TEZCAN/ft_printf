/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:43:32 by ttezcan           #+#    #+#             */
/*   Updated: 2026/02/18 16:30:22 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <limits.h>

static int	ft_format_specifier(va_list args, int c)
{
	int	count;

	count = 0;
	if (c == 's')
		count += ft_putstr(va_arg(args, char *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(args, int));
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
	while (c == ' ' || !c || (9 <= c && c <= 13))
		c++;
	if (c == '\0')
		count = -1;
	return (count);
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
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (!format[i + 1])
				return (-1);
			total_count += ft_format_specifier(args, format[i + 1]);
			i += 2;
		}
		else
			total_count += write(1, &format[i++], 1);
	}
	va_end(args);
	return (total_count);
}
#include <stdio.h>

int	main(void)
{
	ft_printf("a%  d",12);
	printf("\n-----\n");
	printf("a%  d",12);
}

