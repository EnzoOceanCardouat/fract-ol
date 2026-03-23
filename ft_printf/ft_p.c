/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_p.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:50:46 by ecardoua          #+#    #+#             */
/*   Updated: 2025/11/10 14:46:30 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_hexa(unsigned long i)
{
	char	*hexa;
	int		written;

	hexa = "0123456789abcdef";
	written = 0;
	if (i >= 16)
		written += ft_print_hexa(i / 16);
	written += write(1, &hexa[i % 16], 1);
	return (written);
}

int	ft_p(void *p)
{
	unsigned long	i;
	int				written;

	written = 0;
	if (!p)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	written += 2;
	i = (unsigned long)p;
	written += ft_print_hexa(i);
	return (written);
}
