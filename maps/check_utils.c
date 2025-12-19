/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 23:50:34 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/18 21:41:08 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/so_long.h"

int	count_new_line(char *str)
{
	int	new;

	new = 0;
	while (*str)
	{
		if (*str == '\n')
			new++;
		str++;
	}
	return (new);
}

int	check_columns(t_game *game)
{
	int	i;

	i = 0;
	while (game->map[i])
	{
		if (game->map[i][0] != game->content.wall
			|| game->width != ft_strlen(game->map[i])
			|| game->map[i][game->width - 1] != game->content.wall)
			return (0);
		i++;
	}
	return (1);
}

static int	check_line(t_game *game, char *line)
{
	int	map_len;
	int	i;

	i = 0;
	map_len = ft_strlen(line);
	if (map_len == game->width)
	{
		while (line[i])
		{
			if (line[i++] != game->content.wall)
				return (0);
		}
	}
	else
		return (0);
	return (1);
}

int	check_map(t_game *game)
{
	if (!check_content(game))
		return (write(2, "Error!\nContent error\n", 22), 0);
	if (!check_line(game, game->map[0])
		|| !check_line(game, game->map[game->height - 1]))
		return (write(2, "Error!\nMap must be closed by 1\n", 32), 0);
	if (!check_columns(game))
		return (write(2, "Error!\nMap must be closed by 1\n", 32), 0);
	if (!check_flood(game))
		return (write(2, "Error!\nPlayer does not have access to all itmes\n",
				49), 0);
	return (1);
}
