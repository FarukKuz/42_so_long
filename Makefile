NAME = so_long

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRC = map_checker.c main.c

RM = rm -rf

OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

fclean: clean
	$(RM) $(NAME)

clean:
	$(RM) $(OBJS)

re: fclean all

.PHONY: all clean fclean re
