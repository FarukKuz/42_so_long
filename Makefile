NAME = so_long

CC = cc

CFLAGS = -Wall -Wextra -Werror -g

GNL_SRC = gnl/get_next_line.c gnl/get_next_line_utils.c

MAIN_SRC = map_checker.c main.c so_long_utils.c

SRC = $(GNL_SRC) $(MAIN_SRC)

RM = rm -rf

OBJS = $(SRC:.c=.o)

all: $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) 

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
