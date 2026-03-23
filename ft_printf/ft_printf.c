/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 10:47:01 by ecardoua          #+#    #+#             */
/*   Updated: 2025/11/13 17:32:04 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(const char *format, va_list list, size_t i, int written)
{
	if (format[i] == 'c')
		written += ft_c((char)va_arg(list, int));
	if (format[i] == 's')
		written += ft_s(va_arg(list, char *));
	if (format[i] == 'p')
		written += ft_p(va_arg(list, void *));
	if (format[i] == 'd' || format[i] == 'i')
		written += ft_d_i(va_arg(list, int));
	if (format[i] == 'u')
		written += ft_u(va_arg(list, unsigned int));
	if (format[i] == 'x')
		written += ft_x(va_arg(list, unsigned int));
	if (format[i] == 'X')
		written += ft_x_up(va_arg(list, int));
	if (format[i] == '%')
		written += ft_c(format[i]);
	return (written);
}

int	ft_printf(const char *format, ...)
{
	va_list	list;
	int		written;
	size_t	i;
	int		written1;

	written = 0;
	i = 0;
	written1 = 0;
	va_start(list, format);
	while (format[i])
	{
		if (format[i] == '%' && !format[i + 1])
			return (-1);
		if (format[i] == '%')
		{
			i++;
			written += ft_format(format, list, i, written1);
		}
		else
			written += ft_c(format[i]);
		i++;
	}
	va_end(list);
	return (written);
}
