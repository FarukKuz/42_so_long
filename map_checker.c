//
//  map_checker.c
//  so_long
//
//  Created by Faruk Kuz on 10.12.2025.
//

#include "so_long.h"

int    check_norm(char *str)
{
    int len;

    len = ft_strlen(str);
    if (len < 4)
        return (-1);
    if (str[len - 1] == 'r' &&  str[len - 2] == 'e' && str[len - 3] == 'b' && str[len - 4] == '.')
        return (1);
    return (-1);
}
