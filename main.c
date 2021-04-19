/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
*/

#include "matchstick.h"

void initialisation(game_t *game, char **av)
{
    game->game_stat = 0;
    game->y_max = my_getnbr(av[1]) + 2;
    game->x_max = my_getnbr(av[1]) * 2 + 1;
    game->max = my_getnbr(av[2]);
}

char **get_line(char **str, game_t *game)
{
    char *line = NULL;
    char *match = NULL;
    size_t len = 0;

    my_putstr("Your turn:\n");
    my_putstr("Line: ");
    if (getline(&line, &len, stdin) == -1)
        my_putchar('\n');
    my_putstr("Matches: ");
    if (getline(&match, &len, stdin) == -1)
        my_putchar('\n');
    if (my_getnbr(match) > game->max)
        print_bigger_max(game);
    else
        str = take_it_off(str, my_getnbr(line), my_getnbr(match), game);
    return str;
}

int game_loop(game_t *game, char **str)
{
    while (1) {
        print_map(str, game);
        if (game->game_stat == 2) {
            my_putstr("You lost, too bad...\n");
            return 2;
        }
        if (game->game_stat == 1) {
            my_putstr("I lost... snif... but I'll get you next time!!\n");
            return 1;
        }
        my_putchar('\n');
        str = get_line(str, game);
    }
}

int main(int ac, char **av)
{
    game_t game;
    int status = 0;
    if (input_verification(ac, av) == 1)
        return 84;
    initialisation(&game, av);

    char **str = create(my_getnbr(av[1]));
    status = game_loop(&game, str);
    return status;
}
