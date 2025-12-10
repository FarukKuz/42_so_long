//
//  main.c
//  so_long
//
//  Created by Faruk Kuz on 9.12.2025.
//

#include <stdio.h>
#include "so_long.h"

int main(int argc, char **argv) {

    int a;

    if (argc != 2)
        return (0);
    a = check_norm(argv[1]);
    if (a == 1)
        printf("success\n");
    else
        printf("error\n");
    
    return (0);
}
