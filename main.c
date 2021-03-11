/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
*/

#include "matchstick.h"
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

void middle(int count, int line, int fd)
{
    char space = ' ';
    char stick = '|';

    for (int i = 0; i != line - 1; i++)
        write(fd, &space, 1);
    for (int i = 0; i != count; i++)
        write(fd, &stick, 1);
    for (int i = 0; i != line - 1; i++)
        write(fd, &space, 1);
}

void create_map(int size, int fd)
{
    int count = 1;
    int line = size;
    char star = '*';
    char n = '\n';

    for (int i = 0; i != (size * 2) + 1; i++)
        write(fd, &star, 1);
    write(fd, &n, 1);
    for (int i = 0; i != size; i++) {
        write(fd, &star, 1);
        middle(count, line, fd);
        line--;
        count += 2;
        write(fd, &star, 1);
        write(fd, &n, 1);
    }
    for (int i = 0; i != (size * 2) + 1; i++)
        write(fd, &star, 1);
    write(fd, &n, 1);
}

int initialisation(int size)
{
    struct size bla;
    bla.line = size * 2 + 1;
    bla.cols = size + 2;
    int fd = open("map.txt", 777);
    
    create_map(size, fd);

    return fd;
}

int main(int ac, char **av)
{
    struct size bla;
    int fd = initialisation(my_getnbr(av[1]));
    char *full = load_file_in_mem("map.txt");
    char **str = my_str_to_word_array(full, bla);

    for (int i = 0; str[i] != NULL; i++)
        for (int j = 0; str[i][j] != '\0'; j++)
            my_putchar(str[i][j]);
    return 0;
}