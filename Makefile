##
## EPITECH PROJECT, 2024
## organized
## File description:
## Makefile
## organized makefile
##

SRC     =		organized.c \
				src/shellcommands.c \
				src/printmsg.c \
				src/operations.c \
				src/errors.c \
				src/sorting.c

OBJ     =       $(SRC:.c=.o)

NAME    =       organized

all: $(NAME) clean

$(NAME): $(OBJ)
	make -C ./lib/my
	gcc -g3 -o $(NAME) $(OBJ) -L./lib/my -lmy -lshell

clean:
	rm -f *.o
	rm -f src/*.o

fclean: clean
	rm -f $(NAME)

re: fclean all
