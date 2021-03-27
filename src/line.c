/*
** EPITECH PROJECT, 2021
** line
** File description:
** line
*/

#include "matchstick.h"

char **middle(char **str, int pos, int size, int spaces)
{
    int j = 0;

    for (int i = 0; i == 0; i++) {
        char *new_str = malloc(sizeof(char) * size * 2 + spaces);
        new_str[j] = '*';
        for (j = 1; j < size; j++)
            new_str[j] = ' ';
        for (int i = 0; i < spaces; i++) {
            new_str[j] = '|';
            j++;
        }
        for (int i = 0; i != size - 1; i++) {
            new_str[j] = ' ';
            j++;
        }
        new_str[j] = '*';
        str[pos] = new_str;
    }
    return str;
}

char **basic_line(char **str, int count, int size)
{
    char *new_str = malloc(sizeof(char) * size * 2 + 1);

    for (int i = 0; i < size * 2 + 1; i++)
        new_str[i] = '*';
    str[count] = new_str;
    count++;

    return str;
}

char **create(int size)
{
    int pos = 0;
    int spaces = 1;
    char **str = malloc(sizeof(char *) * (size * 2 + 1) * (size + 2));
    int line = size;

    str = basic_line(str, pos, size);
    pos++;
    for (int i = 0; i < size; i++) {
        str = middle(str, pos, line, spaces);
        pos++;
        line--;
        spaces += 2;
    }
    str = basic_line(str, pos, size);

    return str;
}

int matches_verification(char **str, int y, int nb, game_s *game)
{
    int count = 0;

    if (nb == 0) {
        my_putstr("Error: you have to remove at least one match\n");
        return 1;
    }
    if (y == 0 || y >= game->y_max) {
        my_putstr("Error: this line is out of range\n");
        return 1;
    }
    for (int i = 1; str[y][i] != '*'; i++)
        if (str[y][i] == '|')
            count++;
    if (count < nb) {
        my_putstr("Error: not enough matches\n");
        return 1;
    }
    return 0;
}

char **take_it_off(char **str, int y, int nb, game_s *game)
{
    int i = 0;

    if (matches_verification(str, y, nb, game) == 1)
        return str;
    for (i = 0; str[y][i] != '|'; i++) {
    }
    for (i; str[y][i] != ' ' && str[y][i] != '*'; i++) {
    }
    for (int z = 0; z != nb; z++) {
        str[y][i - 1] = ' ';
        i--;
    }
    print(y, nb);
    verification_before_ai(str, game);
    if (game->game_stat == 2)
        return str;
    str = ai(str, game);
    verification_after_ai(str, game);
    return str;
}