/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hook.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 10:39:08 by enzooceanca       #+#    #+#             */
/*   Updated: 2026/03/13 11:30:27 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	client(t_fractal *mlx)
{
	mlx_loop_end(mlx->mlx);
	return (0);
}

int	key_bind(int keycode, t_fractal *mlx)
{
	if (keycode == 65307)
		mlx_loop_end(mlx->mlx);
	return (0);
}

int	mouse(int button_hook, int x, int y, t_fractal *mlx)
{
	(void)x;
	(void)y;
	if (button_hook == 4)
	{
		mlx->scale /= (1.0 + mlx->zoom);
		draw_fractal(mlx);
	}
	if (button_hook == 5)
	{
		mlx->scale *= (1.0 + mlx->zoom);
		draw_fractal(mlx);
	}
	return (0);
}
