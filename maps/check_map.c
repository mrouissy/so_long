/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 20:33:05 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/19 15:13:47 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/so_long.h"

static int	check(t_game *game)
{
	if (game->content.count_c < 1 || game->content.count_e != 1
		|| game->content.count_p != 1)
		return (0);
	return (1);
}

int	check_(char *mapline, t_game *game, int i)
{
	while (mapline[i])
	{
		if (mapline[i] == game->content.collect)
			game->content.count_c += 1;
		else if (mapline[i] == game->content.exit)
		{
			game->content.count_e += 1;
			game->ex.x = i;
			game->ex.y = game->height;
		}
		else if (mapline[i] == game->content.player)
		{
			game->content.count_p += 1;
			game->player.x = i;
			game->player.y = game->height;
		}
		else if (mapline[i] != '0'
			&& mapline[i] != '1')
			return (0);
		i++;
	}
	return (1);
}

int	check_content(t_game *game)
{
	int	i;

	i = 0;
	game->width = ft_strlen(game->map[0]);
	while (game->map[game->height])
	{
		i = 0;
		if (!check_(game->map[game->height], game, i))
			return (0);
		game->height++;
	}
	return (check(game));
}

char	*get_line(int fd)
{
	char	*line;
	char	*buffer;

	buffer = get_next_line(fd);
	line = get_next_line(fd);
	if (!line || !buffer)
		return (write(2, "Error!\nWrong lecture map\n", 26), free(buffer), NULL);
	while (line)
	{
		buffer = ft_strjoin(buffer, line);
		free(line);
		line = get_next_line(fd);
	}
	return (buffer);
}

int	get_map(t_game *game, char *path)
{
	char	*line;
	int		fd;
	int		new;
	int		height ;

	fd = open(path, O_RDONLY);
	if (fd == -1)
		return (write(2, "Error!\nCan't open map file\n", 28), 0);
	line = get_line(fd);
	if (!line)
		return (0);
	close(fd);
	height = count(line, '\n');
	new = count_new_line(line);
	if (new >= height || height <= 2)
		return (write(2, "Error!\nMap parsing\n", 20), free(line), 0);
	game->map = ft_split(line, '\n');
	game->cpy_map = ft_split(line, '\n');
	free(line);
	if (!game->cpy_map || !game->map)
		return (0);
	if (!check_map(game))
		return (0);
	return (1);
}
