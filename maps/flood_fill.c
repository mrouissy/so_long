/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 02:38:09 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/17 20:37:25 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/so_long.h"

static void	flood(char **map, int x, int y)
{
	if (map[x][y] == 'x' || map[x][y] == '1')
		return ;
	map[x][y] = 'x';
	flood(map, x - 1, y);
	flood(map, x + 1, y);
	flood(map, x, y - 1);
	flood(map, x, y + 1);
}

int	check_flood(t_game *game)
{
	int	y;
	int	x;

	x = 0;
	y = 0;
	flood(game->cpy_map, game->player.y, game->player.x);
	while (game->map[x])
	{
		y = 0;
		while (game->map[x][y])
		{
			if (game->map[x][y] == 'C'
				|| game->map[x][y] == 'P' || game->map[x][y] == 'E')
			{
				if (game->cpy_map[x][y] != 'x')
					return (0);
			}
			y++;
		}
		x++;
	}
	return (1);
}
