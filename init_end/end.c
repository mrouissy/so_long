/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   end.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 14:58:38 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/18 21:41:44 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/so_long.h"

void	free_map(char **map)
{
	int	i;

	i = 0;
	if (map == NULL)
		return ;
	while (map[i])
		free(map[i++]);
	free(map);
	map = NULL;
}

int	free_maps(t_game *game)
{
	if (game->map)
		free_map(game->map);
	if (game->cpy_map)
		free_map(game->cpy_map);
	return (0);
}

static void	destroy(t_game *game)
{
	if (game->imgs.img_collect)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_collect);
	if (game->imgs.img_exit_c)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_exit_c);
	if (game->imgs.img_exit_o)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_exit_o);
	if (game->imgs.img_floor)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_floor);
	if (game->imgs.img_player_b)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_player_b);
	if (game->imgs.img_player_e_b)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_player_e_b);
	if (game->imgs.img_player_e_f)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_player_e_f);
	if (game->imgs.img_player_e_l)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_player_e_l);
	if (game->imgs.img_player_f)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_player_f);
	if (game->imgs.img_player_l)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_player_l);
	if (game->imgs.img_wall)
		mlx_destroy_image(game->mlx.mlx_ptr, game->imgs.img_wall);
}

int	destroy_game(t_game *game)
{
	free_maps(game);
	destroy(game);
	if (game->mlx.win_ptr)
		mlx_destroy_window(game->mlx.mlx_ptr, game->mlx.win_ptr);
	if (game->mlx.mlx_ptr)
		mlx_destroy_display(game->mlx.mlx_ptr);
	free(game->mlx.mlx_ptr);
	exit(1);
}
