//
//  so_long.h
//  so_long
//
//  Created by Faruk Kuz on 10.12.2025.
//

#ifndef SO_LONG_H
# define SO_LONG_H

# include <stdio.h>
# include "gnl/get_next_line.h"
# include <fcntl.h>

typedef struct s_map
{
    char    **map;
    int     *x_sizes;
    int     y_size;
}           t_map;

int         check_norm(char *str);
t_map       *create_map(char *file);

#endif
