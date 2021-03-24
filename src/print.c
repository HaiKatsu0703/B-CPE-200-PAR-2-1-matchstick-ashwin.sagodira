/*
** EPITECH PROJECT, 2021
** print
** File description:
** print
*/

#include "matchstick.h"

void print(char *line, char *matche)
{
    my_putstr("Player removed ");
    my_putstr(matche);
    my_putstr(" match(es) from line ");
    my_putstr(line);
    my_putchar('\n');
}