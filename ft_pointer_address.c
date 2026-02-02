/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer_address.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 01:50:33 by ttezcan           #+#    #+#             */
/*   Updated: 2026/02/03 01:58:27 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

ft_puthex_lower(int c);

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

int	ft_pointer_address(void *p)
{
	unsigned long	i;
	char			*hex_set_lower;

	i = (unsigned long)&p;
	hex_set_lower = "0123456789abcdef";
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

int	main(void)
{
	int *x;
	printf("%p\n", &x);
	ft_pointer_address(&x);
}