/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sida-sil <sida-sil@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 10:55:55 by sida-sil          #+#    #+#             */
/*   Updated: 2025/11/30 12:28:46 by sida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_printf_char(int c);
int	ft_printf_str(char *s);
int	ft_printf_nbr(int n);
int	ft_printf_unbr(unsigned int n);
int	ft_printf_hex(unsigned int n, int uppercase);
int	ft_printf_ptr(void *ptr);

#endif
