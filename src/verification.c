/*
** EPITECH PROJECT, 2021
** verification
** File description:
** verification
*/

#include "matchstick.h"

int input_verification(int ac, char **av)
{
    for (int i = 0; i != my_strlen(av[1]); i++)
        if (av[1][i] <= '0' || av[1][i] >= '9') {
            my_putstr("Wrong argument\n");
            return 1;
        }
    for (int i = 0; i != my_strlen(av[2]); i++)
        if (av[2][i] < '0' || av[2][i] > '9') {
            my_putstr("Wrong argument\n");
            return 1;
        }
    if ((check(ac, av)) == 1)
        return 1;
    return 0;
}

int check(int ac, char **av)
{
    if (ac != 3) {
        my_putstr("Wrong number of arguments\n");
        return 1;
    }
    if (my_getnbr(av[1]) < 2) {
        my_putstr("Argument too small\n");
        return 1;
    }
    if (my_getnbr(av[2]) < 1) {
        my_putstr("Argument too small\n");
        return 1;
    }
    if (my_getnbr(av[1]) > 99) {
        my_putstr("Argument too big\n");
        return 1;
    }
    return 0;
}

void verification_after_ai(char **str, game_t *game)
{
    int size = 0;
    int count = 0;

    for (int i = 1; str[1][i] != '*'; i++)
        size++;
    size++;
    for (int j = 0; j < game->y_max; j++) {
        for (int i = 0; i <= size; i++)
            if (str[j][i] == '|')
                count++;
    }
    if (count > 0)
        game->game_stat = 0;
    else
        game->game_stat = 1;
}

void verification_before_ai(char **str, game_t *game)
{
    int size = 0;
    int count = 0;

    for (int i = 1; str[1][i] != '*'; i++)
        size++;
    size++;
    for (int j = 0; j < game->y_max; j++) {
        for (int i = 0; i <= size; i++)
            if (str[j][i] == '|')
                count++;
    }
    if (count > 0)
        game->game_stat = 0;
    else
        game->game_stat = 2;
}