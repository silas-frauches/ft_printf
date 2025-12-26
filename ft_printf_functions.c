/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_functions.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sida-sil <sida-sil@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 11:36:11 by sida-sil          #+#    #+#             */
/*   Updated: 2025/11/30 13:02:48 by sida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_char(int c)
{
	write(1, &c, 1);
	return (1);
}

static int	ft_strlen(const char *s)
{
	int		len;

	if (!s)
		return (0);
	len = 0;
	while (s[len])
		len++;
	return (len);
}

int	ft_printf_str(char *s)
{
	int		len;

	if (!s)
	{
		write(1, "(null)", 6);
		return (6);
	}
	len = ft_strlen(s);
	write(1, s, len);
	return (len);
}

static int	ft_putnbr_recursive(long n)
{
	char	digit;
	int		count;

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

int	ft_printf_nbr(int n)
{
	long	nb;
	int		count;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		count += ft_printf_char('-');
		nb = -nb;
	}
	count += ft_putnbr_recursive(nb);
	return (count);
}
