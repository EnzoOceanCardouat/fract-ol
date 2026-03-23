/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecardoua <ecardoua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 15:12:49 by ecardoua          #+#    #+#             */
/*   Updated: 2026/03/17 12:58:41 by ecardoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static bool	is_double_extra(char *av, int i)
{
	int	dot;

	dot = 0;
	if (!av[i])
		return (false);
	while (av[i])
	{
		if (av[i] >= '0' && av[i] <= '9')
			i++;
		else if (av[i] == '.' && !dot)
		{
			dot++;
			i++;
		}
		else
			return (false);
	}
	return (true);
}

static bool	is_double(char *av)
{
	int		i;
	bool	result;

	i = 0;
	while (av[i] == ' ' || (av[i] >= 9 && av[i] <= 13))
		i++;
	if (av[i] == '+' || av[i] == '-')
		i++;
	result = is_double_extra(av, i);
	return (result);
}

static void	print_instruction(void)
{
	ft_printf("Make sure to use the correct input:\n");
	ft_printf("./fractol mandelbrot\n");
	ft_printf("./fractol julia X.XX X.XX\n");
}

static bool	julia_parsing(char **av, t_fractal *mlx)
{
	if (!is_double(av[2]))
	{
		print_instruction();
		return (true);
	}
	if (!is_double(av[3]))
	{
		print_instruction();
		return (true);
	}
	mlx->name = "julia";
	return (false);
}

bool	parsing_check(int ac, char **av, t_fractal *mlx)
{
	bool	julia;

	if (ac < 2)
	{
		print_instruction();
		return (true);
	}
	else if (ft_strcmp(av[1], "mandelbrot") == 0 && ac == 2)
	{
		mlx->name = "mandelbrot";
		return (false);
	}
	else if (ft_strcmp(av[1], "julia") == 0 && ac == 4)
	{
		julia = julia_parsing(av, mlx);
		return (julia);
	}
	else
	{
		print_instruction();
		return (true);
	}
}
