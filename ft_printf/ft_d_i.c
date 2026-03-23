/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_d_i.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:15:05 by enzooceanca       #+#    #+#             */
/*   Updated: 2025/11/10 14:40:20 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_printnbr(long n)
{
	char	*digit;
	int		written;

	digit = "0123456789";
	written = 0;
	if (n >= 10)
		written += ft_printnbr(n / 10);
	written += write(1, &digit[n % 10], 1);
	return (written);
}

int	ft_d_i(int n)
{
	long	nb;
	int		written;

	nb = n;
	written = 0;
	if (nb < 0)
	{
		write(1, "-", 1);
		written += 1;
		nb = -nb;
	}
	written += ft_printnbr(nb);
	return (written);
}
