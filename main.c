/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
*/

#include "matchstick.h"

void initialisation(game_s *game, char **av)
{
    game->game_stat = 0;
    game->y_max = my_getnbr(av[1]) + 2;
    game->x_max = my_getnbr(av[1]) * 2 + 1;
    game->max = my_getnbr(av[2]);
}

char **get_line(char **str, game_s *game)
{
    char *line = malloc(sizeof(char) * 100);
    char *match = malloc(sizeof(char) * 100);
    size_t len = 0;
    ssize_t nread;

    my_putstr("Your turn:\n");
    my_putstr("Line: ");
    if (nread = getline(&line, &len, stdin) == -1)
        my_putchar('\n');
    my_putstr("Matches: ");
    if (nread = getline(&match, &len, stdin) == -1)
        my_putchar('\n');
    if (my_getnbr(match) > game->max)
        print_bigger_max(game);
    else
        str = take_it_off(str, my_getnbr(line), my_getnbr(match), game);
    return str;
}

int main(int ac, char **av)
{
    game_s game;
    initialisation(&game, av);
    if (check(ac, av) == 1)
        return 84;
    char **str = create(my_getnbr(av[1]));

    while (1) {
        print_map(str, &game);
        if (game.game_stat == 2) {
            my_putstr("You lost, too bad...\n");
            return 2;
        }
        if (game.game_stat == 1) {
            my_putstr("I lost... snif... but I'll get you next time!!\n");
            return 1;
        }
        my_putchar('\n');
        str = get_line(str, &game);
    }
}