/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_x_up.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 13:14:51 by ecardoua          #+#    #+#             */
/*   Updated: 2025/11/10 14:40:06 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_int_hexa(unsigned long i)
{
	char	*hexa;
	int		written;

	hexa = "0123456789ABCDEF";
	written = 0;
	if (i >= 16)
		written += ft_print_int_hexa(i / 16);
	written += write(1, &hexa[i % 16], 1);
	return (written);
}

int	ft_x_up(unsigned int n)
{
	unsigned long	i;
	int				written;

	written = 0;
	i = (unsigned long)n;
	written += ft_print_int_hexa(i);
	return (written);
}
