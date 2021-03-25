/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
*/

#include "matchstick.h"

int verification(char **str, char **av)
{
    for (int j = 0; j != my_getnbr(av[1]) + 2; j++)
        for (int i = 0; i <= my_getnbr(av[1]) * 2 + 1; i++)
            if (str[j][i] == '|')
                return 0;
    exit(84);
    return 1;
}

char **get_line(char **str, int max, int y_max)
{
    char *line = malloc(sizeof(char) * 100);
    char *match = malloc(sizeof(char) * 100);
    size_t len = 0;
    ssize_t nread;

    my_putstr("Your turn:\n");
    my_putstr("Line: ");
    if (nread = getline(&line, &len, stdin) == -1) {
        my_putchar('\n');
        exit(0);
    }
    my_putstr("Matches: ");
    if (nread = getline(&match, &len, stdin) == -1) {
        my_putchar('\n');
        exit(0);
    }
    line[my_strlen(line) - 1] = '\0';
    str = take_it_off(str, my_getnbr(line), my_getnbr(match), y_max);
    //print(line, match);
    return str;
}

int main(int ac, char **av)
{
    check(ac, av);
    char **str = create(my_getnbr(av[1]));

    while (1) {
        verification(str, av);
        for (int j = 0; j != my_getnbr(av[1]) + 2; j++) {
            for (int i = 0; i <= my_getnbr(av[1]) * 2 + 1; i++)
                my_putchar(str[j][i]);
            my_putchar('\n');
        }
        my_putchar('\n');
        str = get_line(str, my_getnbr(av[2]), my_getnbr(av[1]) + 1);
    }
    return 0;
}