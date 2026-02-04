/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned_putnbr.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 01:40:19 by ttezcan           #+#    #+#             */
/*   Updated: 2026/02/04 13:26:51 by ttezcan          ###   ########.fr       */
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
		n = n / 10;
		i++;
	}
	return (i);
}

int	ft_unsigned_putnbr(unsigned int n)
{
	unsigned int	a;

	a = 0;
	if (n < 10)
	{
		a = n + '0';
		write(1, &a, 1);
	}
	else
	{
		ft_unsigned_putnbr(n / 10);
		ft_unsigned_putnbr(n % 10);
	}
	return (ft_len(n));
}
