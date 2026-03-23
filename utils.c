/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 10:40:42 by enzooceanca       #+#    #+#             */
/*   Updated: 2026/03/17 12:57:13 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

double	scale(double num, double scale_min, double scale_max, double max)
{
	double	scale_num;

	scale_num = (scale_max - scale_min) * num / max + scale_min;
	return (scale_num);
}

void	free_mlx(t_fractal *mlx)
{
	if (mlx->image)
		mlx_destroy_image(mlx->mlx, mlx->image);
	if (mlx->window)
		mlx_destroy_window(mlx->mlx, mlx->window);
	if (mlx->mlx)
	{
		mlx_destroy_display(mlx->mlx);
		free(mlx->mlx);
	}
	mlx = NULL;
}

static double	ft_atod_extra(double r, double decimal, int decimal_placement)
{
	while (decimal_placement--)
		decimal /= 10;
	return (r + decimal);
}

double	ft_atod(const char *av)
{
	double	r;
	double	sign;
	double	decimal;
	int		decimal_placement;

	r = 0;
	sign = 1;
	decimal = 0;
	decimal_placement = 0;
	while ((*av >= 9 && *av <= 13) || (*av == ' '))
		av++;
	if (*av == '-' || *av == '+')
		if (*av++ == '-')
			sign = -1;
	while (*av >= '0' && *av <= '9')
		r = (r * 10) + (*av++ - '0');
	if (*av == '.')
		av++;
	while (*av >= '0' && *av <= '9')
	{
		decimal = decimal * 10 + *av++ - '0';
		decimal_placement++;
	}
	r = ft_atod_extra(r, decimal, decimal_placement);
	return (r * sign);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s1[i] || s2[j])
	{
		if (s1[i] != s2[j])
			return ((unsigned char)s1[i] - (unsigned char)s2[j]);
		i++;
		j++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[j]);
}
