/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakuz <fakuz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:11:44 by fakuz             #+#    #+#             */
/*   Updated: 2025/12/12 13:11:52 by fakuz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "gnl/get_next_line.h"
# include <fcntl.h>
# include <stdio.h>

typedef struct s_map
{
	char	**map;
	int		*x_sizes;
	int		y_size;
}			t_map;

int			check_norm(char *str);
t_map		*create_map(char *file);

#endif
