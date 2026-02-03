/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_lower.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 00:56:41 by ttezcan           #+#    #+#             */
/*   Updated: 2026/02/03 17:28:36 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_len(unsigned int n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n = n / 16;
		i++;
	}
	return (i);
}

int	ft_puthex_lower(unsigned long c)
{
	char	*hex_set_lower;

	hex_set_lower = "0123456789abcdef";
	if (c < 16)
	{
		write(1, &hex_set_lower[c], 1);
	}
	else
	{
		ft_puthex_lower(c / 16);
		ft_puthex_lower(c % 16);
	}
	return (ft_len(c));
}

/* int	main(void)
{
	ft_puthex_lower(1000);
	write(1, "\n", 1);
	printf("%x", 1000);
} */