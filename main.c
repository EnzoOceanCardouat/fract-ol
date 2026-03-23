/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 15:15:43 by ecardoua          #+#    #+#             */
/*   Updated: 2026/03/14 15:14:07 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	init_value_mlx(t_fractal *mlx, char *av[])
{
	mlx->x = 0;
	mlx->y = 0;
	mlx->zoom = 0.1;
	mlx->scale = 1.0;
	if (ft_strcmp(mlx->name, "julia") == 0)
	{
		mlx->julia_c = ft_atod(av[2]);
		mlx->julia_ci = ft_atod(av[3]);
	}
	return ;
}

static void	init_mlx(t_fractal *mlx)
{
	mlx->mlx = mlx_init();
	if (!mlx->mlx)
		exit(-1);
	mlx->window = mlx_new_window(mlx->mlx, WX, WY, "Fract-ol");
	if (!mlx->window)
	{
		free_mlx(mlx);
		exit(-1);
	}
	mlx->image = mlx_new_image(mlx->mlx, WX, WY);
	if (!mlx->image)
	{
		free_mlx(mlx);
		exit(-1);
	}
	mlx->pixel_buffer = mlx_get_data_addr(mlx->image,
			&mlx->bits_per_pixel, &mlx->line_length, &mlx->endian);
}

int	main(int ac, char **av)
{
	t_fractal	mlx;

	if (parsing_check(ac, av, &mlx))
		return (-1);
	init_value_mlx(&mlx, av);
	init_mlx(&mlx);
	draw_fractal(&mlx);
	mlx_key_hook(mlx.window, key_bind, &mlx);
	mlx_hook(mlx.window, 17, 0, client, &mlx);
	mlx_mouse_hook(mlx.window, mouse, &mlx);
	mlx_loop(mlx.mlx);
	free_mlx(&mlx);
}
