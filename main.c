/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
*/

#include "matchstick.h"

int main(int ac, char **av)
{
    if (my_getnbr(av[1]) < 2) {
        my_putstr("Argument too small\n");
        return 84;
    }
    if (my_getnbr(av[1]) > 99) {
        my_putstr("Argument too big\n");
        return 84;
    }
    char **str = create(my_getnbr(av[1]));
    //for (int j = 0; j != my_getnbr(av[1]) + 2; j++) {
    //    for (int i = 0; i <= my_getnbr(av[1]) * 2 + 1; i++)
    //        my_putchar(str[j][i]);
    //    my_putchar('\n');
    //}
    return 0;
}