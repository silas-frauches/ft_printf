/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_functions2.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sida-sil <sida-sil@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 12:13:06 by sida-sil          #+#    #+#             */
/*   Updated: 2025/11/30 13:06:58 by sida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr_recursive(unsigned int n)
{
	int		count;
	char	digit;

	count = 0;
	if (n >= 10)
	{
		count += ft_putnbr_recursive(n / 10);
		count += ft_putnbr_recursive(n % 10);
	}
	else
	{
		digit = '0' + (char)n;
		count += ft_printf_char(digit);
	}
	return (count);
}

int	ft_printf_unbr(unsigned int n)
{
	return (ft_putnbr_recursive(n));
}

static int	ft_puthex_recursive(unsigned long n, int uppercase)
{
	char	*base;
	int		count;

	if (uppercase)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		count += ft_puthex_recursive(n / 16, uppercase);
		count += ft_puthex_recursive(n % 16, uppercase);
	}
	else
		count += ft_printf_char(base[n]);
	return (count);
}

int	ft_printf_hex(unsigned int n, int uppercase)
{
	return (ft_puthex_recursive((unsigned long)n, uppercase));
}

int	ft_printf_ptr(void *ptr)
{
	unsigned long	address;
	int				count;

	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	address = (unsigned long)ptr;
	count = 0;
	count += write(1, "0x", 2);
	count += ft_puthex_recursive(address, 0);
	return (count);
}
