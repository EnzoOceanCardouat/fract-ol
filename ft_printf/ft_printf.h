/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 14:21:03 by ecardoua          #+#    #+#             */
/*   Updated: 2025/11/10 14:39:58 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>

int	ft_printf(const char *print, ...);
int	ft_c(char print);
int	ft_s(char *print);
int	ft_p(void *p);
int	ft_d_i(int n);
int	ft_u(unsigned int n);
int	ft_x(unsigned int n);
int	ft_x_up(unsigned int n);

#endif
