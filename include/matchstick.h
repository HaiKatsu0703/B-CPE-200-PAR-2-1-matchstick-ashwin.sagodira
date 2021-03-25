/*
** EPITECH PROJECT, 2020
** matchstick
** File description:
** matchstick
*/

#ifndef MATCHSTICK_H
#define MATCHSTICK_H

#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

void my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int my_getnbr(char const *str);

char **create(int size);
char **basic_line(char **str, int count, int size);
char **middle(char **str, int pos, int size, int spaces);
char **take_it_off(char **str, int y, int nb, int y_max);

void check(int ac, char **av);
void print(char *line, char *match);

#endif