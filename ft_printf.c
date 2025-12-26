/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sida-sil <sida-sil@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 11:22:09 by sida-sil          #+#    #+#             */
/*   Updated: 2025/11/30 13:55:59 by sida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_conversion(char type, va_list *x)
{
	if (type == 'c')
		return (ft_printf_char(va_arg(*x, int)));
	else if (type == 's')
		return (ft_printf_str(va_arg(*x, char *)));
	else if (type == 'p')
		return (ft_printf_ptr(va_arg(*x, void *)));
	else if (type == 'd' || type == 'i')
		return (ft_printf_nbr(va_arg(*x, int)));
	else if (type == 'u')
		return (ft_printf_unbr(va_arg(*x, unsigned int)));
	else if (type == 'x')
		return (ft_printf_hex(va_arg(*x, unsigned int), 0));
	else if (type == 'X')
		return (ft_printf_hex(va_arg(*x, unsigned int), 1));
	else if (type == '%')
		return (ft_printf_char('%'));
	return (ft_printf_char('%') + ft_printf_char(type));
}

int	ft_printf(const char *format, ...)
{
	va_list	x;
	int		i;
	int		count;

	if (!format)
		return (-1);
	va_start(x, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1] != '\0')
		{
			i++;
			count += ft_conversion(format[i], &x);
		}
		else
		{
			count += ft_printf_char(format[i]);
		}
		i++;
	}
	va_end(x);
	return (count);
}
