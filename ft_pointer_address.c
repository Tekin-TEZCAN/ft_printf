/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer_address.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 01:50:33 by ttezcan           #+#    #+#             */
/*   Updated: 2026/02/03 17:36:13 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_len(unsigned long n)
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

int	ft_pointer_address(void *p)
{
	unsigned long	i;
	char			*hex_set_lower;

	i = (unsigned long)p;
	hex_set_lower = "0123456789abcdef";
	write(1, "0x", 2);
	if (i < 16)
	{
		write(1, &hex_set_lower[i], 1);
	}
	else
	{
		ft_puthex_lower(i / 16);
		ft_puthex_lower(i % 16);
	}
	return (ft_len(i));
}

/* int	main(void)
{
	int	i;

	i = 0;
	printf("%p\n", &i);
	ft_pointer_address(&i);
} */
