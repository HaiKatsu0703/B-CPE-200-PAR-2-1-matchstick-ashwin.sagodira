##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	main.c	\
		src/my_putchar.c	\
		src/my_putstr.c	\
		src/my_strlen.c	\
		src/my_getnbr.c	\
		src/my_str_to_word_array.c	\
		src/load_file_in_mem.c

OBJ	=	$(SRC:.c=.o)

NAME = matchstick

all:	$(NAME)

$(NAME):
		gcc -o $(NAME) $(SRC) -I include/ -g

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean all

.PHONY: all makelib clean fclean re
