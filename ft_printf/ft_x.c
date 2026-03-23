/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_x.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 13:08:05 by ecardoua          #+#    #+#             */
/*   Updated: 2025/11/10 14:38:53 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_int_hexa(unsigned long i)
{
	char	*hexa;
	int		written;

	hexa = "0123456789abcdef";
	written = 0;
	if (i >= 16)
		written += ft_print_int_hexa(i / 16);
	written += write(1, &hexa[i % 16], 1);
	return (written);
}

int	ft_x(unsigned int n)
{
	unsigned long	i;
	int				written;

	written = 0;
	i = (unsigned long)n;
	written += ft_print_int_hexa(i);
	return (written);
}
