/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakuz <fakuz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:11:18 by fakuz             #+#    #+#             */
/*   Updated: 2025/12/12 13:17:11 by fakuz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
int	fill_flood(int x, int y, char **map)
{
	int	location;

	location
	return (1);
}
*/

static int	count_map_height(char *file)
{
	int		fd;
	char	*line;
	int		height;

	height = 0;
	fd = open(file, O_RDONLY);
	if (fd == -1)
		return (0);
	while (1)
	{
		line = get_next_line(fd);
		if (!line)
			break ;
		free(line);
		height++;
	}
	close(fd);
	return (height);
}

t_map	*create_map(char *file)
{
	t_map	*map;
	int		fd;
	int		x;
	int		y;

	map = malloc(sizeof(t_map));
	if (!map)
		return (NULL);
	x = 0;
	y = count_map_height(file);
	map->map = malloc(sizeof(char *) * (y + 1));
	if (!(map->map))
	{
		free(map);
		return (NULL);
	}
	map->x_sizes = malloc(sizeof(int) * y);
	fd = open(file, O_RDWR, 0777);
	if (fd == -1)
		return (NULL);
	while (1)
	{
		map->map[x] = get_next_line(fd);
		map->x_sizes[x] = ft_strlen(map->map[x]);
		if (!map->map[x])
			break ;
		x++;
	}
	map->y_size = y;
	return (map);
}
