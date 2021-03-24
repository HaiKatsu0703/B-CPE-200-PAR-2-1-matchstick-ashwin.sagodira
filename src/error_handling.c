/*
** EPITECH PROJECT, 2021
** error_handling
** File description:
** error_handling
*/

#include "matchstick.h"

void check(int ac, char **av)
{
    if (my_getnbr(av[1]) < 2) {
        my_putstr("Argument too small\n");
        exit(84);
    }
    if (my_getnbr(av[1]) > 99) {
        my_putstr("Argument too big\n");
        exit(84);
    }
    if (ac != 3) {
        my_putstr("Wrong number of arguments\n");
        exit(84);
    }
}