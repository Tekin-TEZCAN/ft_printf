/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_upper.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 01:30:16 by ttezcan           #+#    #+#             */
/*   Updated: 2026/02/03 01:33:24 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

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

int	ft_puthex_upper(int c)
{
	char	*hex_set_lower;

	hex_set_lower = "0123456789ABCDEF";
	if (c < 16)
	{
		write(1, &hex_set_lower[c], 1);
	}
	else
	{
		ft_puthex_upper(c / 16);
		ft_puthex_upper(c % 16);
	}
	return (ft_len(c));
}

int	main(void)
{
	ft_puthex_upper(1000);
	write(1, "\n", 1);
	printf("%X", 1000);
}
