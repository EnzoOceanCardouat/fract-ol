/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractal.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 10:36:13 by enzooceanca       #+#    #+#             */
/*   Updated: 2026/03/14 15:10:55 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	my_pixel_put(t_fractal *mlx, int x, int y, int color)
{
	int	offset;

	offset = (x * (mlx->bits_per_pixel / 8)) + (y * mlx->line_length);
	*(unsigned int *)(mlx->pixel_buffer + offset) = color;
}

void	julia_calcul(t_fractal *fractal, int px, int py)
{
	double	tmp_zx;
	int		i;

	i = -1;
	fractal->zx = scale(px, -2, 2, WX) * fractal->scale;
	fractal->zy = scale(py, -2, 2, WX) * fractal->scale;
	while (++i < MAX_ITERATION)
	{
		tmp_zx = (fractal->zx * fractal->zx)
			- (fractal->zy * fractal->zy) + fractal->julia_c;
		fractal->zy = 2 * (fractal->zx * fractal->zy) + fractal->julia_ci;
		fractal->zx = tmp_zx;
		if ((fractal->zx * fractal->zx) + (fractal->zy * fractal->zy) > 4)
		{
			fractal->color = scale(i, 0x000010, 0x00ccff, MAX_ITERATION);
			my_pixel_put(fractal, px, py, fractal->color);
			return ;
		}
	}
	my_pixel_put(fractal, px, py, 0x000000);
}

void	mandelbrot_calcul(t_fractal *fractal, int px, int py)
{
	double	tmp_zx;
	int		i;

	i = 0;
	fractal->zx = 0;
	fractal->zy = 0;
	while (++i < MAX_ITERATION)
	{
		tmp_zx = (fractal->zx * fractal->zx)
			- (fractal->zy * fractal->zy) + fractal->x;
		fractal->zy = 2 * fractal->zx * fractal->zy + fractal->y;
		fractal->zx = tmp_zx;
		if ((fractal->zx * fractal->zx) + (fractal->zy * fractal->zy) > 4)
		{
			fractal->color = scale(i, 0x000000, 0x00ff41, MAX_ITERATION);
			my_pixel_put(fractal, px, py, fractal->color);
			return ;
		}
	}
	my_pixel_put(fractal, px, py, 0x000000);
}

void	draw_fractal(t_fractal *fractal)
{
	int	i;
	int	j;

	i = -1;
	while (++i < WX)
	{
		fractal->x = scale(i, -2, 2, WX) * fractal->scale;
		j = -1;
		while (++j < WY)
		{
			fractal->y = scale(j, -2, 2, WY) * fractal->scale;
			if (ft_strcmp(fractal->name, "mandelbrot") == 0)
				mandelbrot_calcul(fractal, i, j);
			else if (ft_strcmp(fractal->name, "julia") == 0)
				julia_calcul(fractal, i, j);
			else
			{
				free_mlx(fractal);
				return ;
			}
		}
	}
	mlx_put_image_to_window(fractal->mlx, fractal->window,
		fractal->image, 0, 0);
}
