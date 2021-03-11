/*
** EPITECH PROJECT, 2020
** matchstick
** File description:
** matchstick
*/

#ifndef MATCHSTICK_H
#define MATCHSTICK_H

struct size {
    int line;
    int cols;
    int count;
    int pos;
};

void my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int my_getnbr(char const *str);
char *load_file_in_mem(char const *filepath);
char **my_str_to_word_array(char *str, struct size bla);

#endif