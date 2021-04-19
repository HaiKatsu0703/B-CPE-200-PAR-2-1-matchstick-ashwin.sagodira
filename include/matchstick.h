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

typedef struct game_s {
    int game_stat;
    int y_max;
    int x_max;
    int max;
}game_t;

void my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int my_getnbr(char const *str);
int my_put_nbr(int nb);

char **create(int size);
void print_map(char **str, game_t *game);
char **basic_line(char **str, int count, int size);
char **middle(char **str, int pos, int size, int spaces);
char **take_it_off(char **str, int y, int nb, game_t *game);

int input_verification(int ac, char **av);
int check(int ac, char **av);
void verification_after_ai(char **str, game_t *game);
void verification_before_ai(char **str, game_t *game);
void print(int line, int match);
void print_bigger_max(game_t *game);

char **ai(char **str, game_t *game);

#endif