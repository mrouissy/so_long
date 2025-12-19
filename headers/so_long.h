/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 13:16:24 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/19 15:50:26 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "/usr/include/minilibx-linux/mlx.h"
# include "../includes/get_next/get_next_line_bonus.h"
# include "../includes/libft/libft.h"
# include <stdlib.h>
# include <fcntl.h>

typedef struct Player
{
	int	x;
	int	y;
	int	dir;
}	t_ply;

typedef struct Point
{
	int	x;
	int	y;
}	t_point;

typedef struct cnt
{
	char	exit;
	char	collect;
	char	player;
	char	wall;
	char	space;
	int		count_p;
	int		count_e;
	int		count_c;
}	t_cnt;

typedef struct MLX
{
	void	*mlx_ptr;
	void	*win_ptr;
}	t_mlx;

typedef struct Images
{
	char	*img_floor;
	char	*img_player_f;
	char	*img_player_l;
	char	*img_player_b;
	char	*img_player_e_f;
	char	*img_player_e_l;
	char	*img_player_e_b;
	char	*img_exit_c;
	char	*img_exit_o;
	char	*img_wall;
	char	*img_collect;
}	t_img;

typedef struct Exit
{
	int	x;
	int	y;
	int	under_player;
}	t_exi;

typedef struct Game
{
	char		**map;
	char		**cpy_map;
	int			width;
	int			height;
	int			count;
	t_cnt		content;
	t_ply		player;
	t_mlx		mlx;
	t_img		imgs;
	t_exi		ex;
	t_point		pos;
}	t_game;

//init_end
void	set_img(t_game *game);
void	free_map(char **map);
int		free_maps(t_game *game);
int		init(t_game *game);
int		destroy_game(t_game *data);

//map
int		get_map(t_game *game, char *path);
int		count_new_line(char *str);
int		check_columns(t_game *game);
int		check_map(t_game *game);
int		check_content(t_game *game);

//flood fill
int		check_flood(t_game *game);

//events
int		handel_key(int key, t_game *game);
void	mouves(t_game *game, int mouve);
void	print_player(t_game *game, char dir, int ex);

//main
int		print_img(t_game *game, void *img_ptr);
int		render(t_game *game);

#endif