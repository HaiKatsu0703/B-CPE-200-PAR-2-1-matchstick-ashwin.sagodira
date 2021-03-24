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
		src/line.c	\
		src/error_handling.c	\
		src/print.c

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
