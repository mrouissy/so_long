/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 19:32:22 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/19 15:49:27 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers/so_long.h"

static int	put(t_game *game, int x, int y)
{
	game->pos.x = x * 40;
	game->pos.y = y * 40;
	if (game->map[y][x] == '1')
		print_img(game, game->imgs.img_wall);
	else if (game->map[y][x] == '0')
		print_img(game, game->imgs.img_floor);
	else if (game->map[y][x] == 'P')
		print_player(game, game->player.dir, game->ex.under_player);
	else if (game->map[y][x] == 'C')
		print_img(game, game->imgs.img_collect);
	else if (game->map[y][x] == 'E')
	{
		if (game->content.count_c == 0)
			print_img(game, game->imgs.img_exit_o);
		else
			print_img(game, game->imgs.img_exit_c);
	}
	else
		return (0);
	return (1);
}

static int	basc_check(int ac, char **av)
{
	int	len;

	len = ft_strlen(av[1]);
	if (ac != 2)
		return (write(2, "Error\nPut ./so_long <ur map.ber>\n", 34));
	if (!ft_strrchr(av[1], '.') || len == 4 || av[1][len - 5] == '/')
		return (write(2, "Error\nPlz include a valid map\n", 31));
	else if (ft_strcmp(ft_strrchr(av[1], '.'), ".ber"))
		return (write(2, "Error\nUr extention must be .ber\n", 33));
	return (0);
}

int	render(t_game *game)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x])
		{
			if (!put(game, x, y))
				return (0);
			x++;
		}
		y++;
	}
	return (1);
}

int	main(int ac, char **av)
{
	t_game		game;

	if (basc_check(ac, av))
		exit(1);
	else
	{
		if (!init(&game))
			return (write(2, "Error\nmlx_ptr null", 19));
		set_img(&game);
		if (!get_map(&game, av[1]))
			return (destroy_game(&game));
		game.mlx.win_ptr = mlx_new_window(game.mlx.mlx_ptr,
				game.width * 40, game.height * 40, "so_long");
		render(&game);
		mlx_key_hook(game.mlx.win_ptr, &handel_key, &game);
		mlx_hook(game.mlx.win_ptr, 17, 0, destroy_game, &game);
		mlx_loop(game.mlx.mlx_ptr);
	}
	return (0);
}
