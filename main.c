//
//  main.c
//  so_long
//
//  Created by Faruk Kuz on 9.12.2025.
//

#include "so_long.h"

int main(int argc, char **argv)
{
    //char    **str;
    t_map   *map;
    int     i;

    if (argc == 2)
        printf("Dosya: %s\n", argv[1]);
    //str = NULL;
    map = create_map(argv[2]);
    i = 0;
    while (map->map[i])
    {
        printf("%s\n", map->map[i]);
        i++;
    }
    return (0);
}
