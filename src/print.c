/*
** EPITECH PROJECT, 2021
** print
** File description:
** print
*/

#include "matchstick.h"

void print(int line, int matche)
{
    my_putstr("Player removed ");
    my_put_nbr(matche);
    my_putstr(" match(es) from line ");
    my_put_nbr(line);
    my_putchar('\n');
}

void print_map(char **str, game_t *game)
{
    int size = 0;

    for (int i = 1; str[1][i] != '*'; i++)
        size++;
    size++;
    for (int j = 0; j < game->y_max; j++) {
        for (int i = 0; i <= size; i++)
            my_putchar(str[j][i]);
        my_putchar('\n');
    }
}

void print_bigger_max(game_t *game)
{
    my_putstr("Error: you cannot remove more than ");
    my_put_nbr(game->max);
    my_putstr(" matches per turn\n");
}