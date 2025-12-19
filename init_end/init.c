/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 20:18:35 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/19 15:04:03 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/so_long.h"

void	set_img(t_game *game)
{
	int	img_width;
	int	img_height;

	game->imgs.img_wall = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/wall.xpm", &(img_width), &(img_height));
	game->imgs.img_floor = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/bottom.xpm", &(img_width), &(img_height));
	game->imgs.img_collect = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/9albtsokar.xpm", &(img_width), &(img_height));
	game->imgs.img_exit_c = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/close_door.xpm", &(img_width), &(img_height));
	game->imgs.img_exit_o = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/opendoor.xpm", &(img_width), &(img_height));
	game->imgs.img_player_f = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/front_smayka.xpm", &(img_width), &(img_height));
	game->imgs.img_player_b = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/back_smayka.xpm", &(img_width), &(img_height));
	game->imgs.img_player_l = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/left_smayka.xpm", &(img_width), &(img_height));
	game->imgs.img_player_e_f = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/door_r_player.xpm", &(img_width), &(img_height));
	game->imgs.img_player_e_b = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/door_b_player.xpm", &(img_width), &(img_height));
	game->imgs.img_player_e_l = mlx_xpm_file_to_image(game->mlx.mlx_ptr,
			"textures/door_L_player.xpm", &(img_width), &(img_height));
}

static void	init_img(t_game *game)
{
	game->imgs.img_wall = NULL;
	game->imgs.img_floor = NULL;
	game->imgs.img_collect = NULL;
	game->imgs.img_exit_c = NULL;
	game->imgs.img_exit_o = NULL;
	game->imgs.img_player_f = NULL;
	game->imgs.img_player_b = NULL;
	game->imgs.img_player_l = NULL;
	game->imgs.img_player_e_f = NULL;
	game->imgs.img_player_e_b = NULL;
	game->imgs.img_player_e_l = NULL;
}

int	init(t_game *game)
{
	init_img(game);
	game->mlx.win_ptr = NULL;
	game->mlx.mlx_ptr = NULL;
	game->map = NULL;
	game->cpy_map = NULL;
	game->mlx.mlx_ptr = mlx_init();
	game->count = 0;
	if (!game->mlx.mlx_ptr)
		return (0);
	game->content.collect = 'C';
	game->content.exit = 'E';
	game->content.player = 'P';
	game->content.space = '0';
	game->content.wall = '1';
	game->content.count_c = 0;
	game->content.count_e = 0;
	game->content.count_p = 0;
	game->width = 0;
	game->height = 0;
	game->map = NULL;
	game->player.x = 0;
	game->player.y = 0;
	game->ex.under_player = 0;
	game->player.dir = 's';
	return (1);
}

int	print_img(t_game *game, void *img_ptr)
{
	return (mlx_put_image_to_window(game->mlx.mlx_ptr,
			game->mlx.win_ptr, img_ptr, game->pos.x, game->pos.y));
}
