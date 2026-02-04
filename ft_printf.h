/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 16:30:22 by ttezcan           #+#    #+#             */
/*   Updated: 2026/02/04 17:26:15 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int	ft_pointer_address(void *p);
int	ft_printf(const char *format, ...);
int	ft_putchar(int c);
int	ft_puthex_lower(unsigned long c);
int	ft_puthex_upper(unsigned long c);
int	ft_putnbr(int n);
int	ft_putstr(char *s);
int	ft_unsigned_putnbr(unsigned int n);

#endif