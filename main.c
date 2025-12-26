/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sida-sil <sida-sil@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 11:31:27 by sida-sil          #+#    #+#             */
/*   Updated: 2025/12/01 11:46:04 by sida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int	len1;
	int	len2;
	void	*ptr;

	ptr = (void *)0x1234abcd;
	len1 = ft_printf("Meu ft_printf: %c %s %p %d %i %u %x %X %%\n", 'A', "teste", ptr, -42, 42, 3000000000u, 255, 255);
	len2 = printf("Printf origin: %c %s %p %d %i %u %x %X %%\n", 'A', "teste", ptr, -42, 42, 3000000000u, 255, 255);
	ft_printf("retorno ft_printf = %d\n", len1);
	printf("retorno printf = %d\n", len2);
	return (0);
}
