/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_u.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 12:59:04 by ecardoua          #+#    #+#             */
/*   Updated: 2025/11/10 14:40:09 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_printunbr(unsigned long n)
{
	char	*digit;
	int		written;

	digit = "0123456789";
	written = 0;
	if (n >= 10)
		written += ft_printunbr(n / 10);
	written += write(1, &digit[n % 10], 1);
	return (written);
}

int	ft_u(unsigned int n)
{
	unsigned long	nb;
	int				written;

	nb = n;
	written = 0;
	if (nb < 0)
	{
		write(1, "-", 1);
		written += 1;
		nb = -nb;
	}
	written += ft_printunbr(nb);
	return (written);
}
