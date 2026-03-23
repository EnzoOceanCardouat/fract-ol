/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 15:17:51 by ecardoua          #+#    #+#             */
/*   Updated: 2026/03/14 15:37:13 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "minilibx-linux/mlx.h"
# include "ft_printf/ft_printf.h"
# include <stdbool.h>

# define WY				700
# define WX				700
# define MAX_ITERATION	100

typedef struct s_fractal
{
	double	x;
	double	y;
	double	zx;
	double	zy;
	int		color;
	void	*mlx;
	void	*window;
	void	*image;
	int		bits_per_pixel;
	int		line_length;
	int		endian;
	double	scale;
	char	*name;
	double	zoom;
	char	*pixel_buffer;
	double	julia_c;
	double	julia_ci;
}	t_fractal;

/*Fractal*/
void	julia_calcul(t_fractal *fractal, int px, int py);
void	mandelbrot_calcul(t_fractal *fractal, int px, int py);
void	draw_fractal(t_fractal *fractal);

/*Hook*/
int		mouse(int button_hook, int x, int y, t_fractal *mlx);
int		key_bind(int keycode, t_fractal *mlx);
int		client(t_fractal *mlx);

/*utils*/
void	free_mlx(t_fractal *mlx);
double	scale(double num, double scale_min, double scale_max, double max);
bool	parsing_check(int ac, char **av, t_fractal *mlx);
double	ft_atod(const char *av);
int		ft_strcmp(const char *s1, const char *s2);

#endif
