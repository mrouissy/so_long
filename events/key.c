/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 00:50:03 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/19 15:21:24 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/so_long.h"

int	handel_key(int key, t_game *game)
{
	if (key == 65307 || key == 17)
		destroy_game(game);
	else if (key == 97 || key == 65361)
		mouves(game, 'a');
	else if (key == 115 || key == 65364)
		mouves(game, 's');
	else if (key == 100 || key == 65363)
		mouves(game, 'd');
	else if (key == 119 || key == 65362)
		mouves(game, 'w');
	return (0);
}

void	print_player(t_game *game, char dir, int ex)
{
	if (dir == 'w' && ex == 0)
		print_img(game, game->imgs.img_player_b);
	else if (dir == 'a' && ex == 0)
		print_img(game, game->imgs.img_player_l);
	else if (dir == 'd' && ex == 0)
		print_img(game, game->imgs.img_player_f);
	else if (dir == 's' && ex == 0)
		print_img(game, game->imgs.img_player_f);
	else if (dir == 'w' && ex == 1)
		print_img(game, game->imgs.img_player_e_b);
	else if (dir == 'a' && ex == 1)
		print_img(game, game->imgs.img_player_e_l);
	else if (dir == 'd' && ex == 1)
		print_img(game, game->imgs.img_player_e_f);
	else if (dir == 's' && ex == 1)
		print_img(game, game->imgs.img_player_e_f);
}

void	update_player_position(t_game *game, int x, int y)
{
	int	old_x;
	int	old_y;

	old_x = game->player.x;
	old_y = game->player.y;
	game->player.x = x;
	game->player.y = y;
	if (old_y == game->ex.y && old_x == game->ex.x)
		game->map[game->ex.y][game->ex.x] = 'E';
	else
		game->map[old_y][old_x] = '0';
	game->map[y][x] = 'P';
	render(game);
	game->count++;
	ft_putnbr_fd(game->count, 1);
	write(1, "\n", 1);
}

void	apply(t_game *game, int x, int y)
{
	if (game->map[y][x] == '1')
		return ;
	game->ex.under_player = 0;
	if (game->map[y][x] == 'C')
	{
		game->content.count_c--;
		update_player_position(game, x, y);
	}
	else if (game->map[y][x] == 'E')
	{
		if (game->content.count_c == 0)
		{
			write(1, "Congradition came to bocal\n", 28);
			destroy_game(game);
		}
		else
		{
			game->ex.under_player = 1;
			update_player_position(game, x, y);
		}
	}
	else if (game->map[y][x] == '0')
		update_player_position(game, x, y);
}

void	mouves(t_game *game, int mouve)
{
	int	y;
	int	x;

	x = 0;
	y = 0;
	game->player.dir = mouve;
	if (mouve == 'a')
		x--;
	else if (mouve == 'd')
		x++;
	else if (mouve == 's')
		y++;
	else if (mouve == 'w')
		y--;
	apply(game, game->player.x + x, game->player.y + y);
}
