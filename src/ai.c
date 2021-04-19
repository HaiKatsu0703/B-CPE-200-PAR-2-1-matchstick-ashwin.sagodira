/*
** EPITECH PROJECT, 2021
** ai
** File description:
** ai
*/

#include "matchstick.h"

char **ai(char **str, game_t *game)
{
    int size = 1;

    print_map(str, game);
    my_putchar('\n');
    for (size; str[1][size] != '*'; size++) {
    }
    size--;
    for (int y = 1; y < game->y_max; y++)
        for (int x = 0; x < size + 2; x++)
            if (str[y][x] == '|' && (str[y][x + 1] == ' ' ||
            str[y][x + 1] == '*')) {
                my_putstr("AI's turn...\n");
                str[y][x] = ' ';
                my_putstr("AI removed 1 match(es) from line ");
                my_put_nbr(y);
                my_putchar('\n');
                return str;
            }
    return str;
}