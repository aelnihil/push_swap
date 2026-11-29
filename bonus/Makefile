NAME = ../checker

CC = cc
FLAGS = -Wall -Wextra -Werror -g

LIBFT_HEADER = ../libft
PRINTF_HEADER = ../libft/ft_printf/include

LIBFT_ARCHIVE = ../libft/libft.a

SRC = checker_main_bonus.c \
	checker_parse_bonus.c \
	checker_number_bonus.c \
	checker_read_bonus.c \
	checker_read_utils_bonus.c \
	checker_ops_bonus.c \
	checker_stack_bonus.c \
	checker_exec_bonus.c \
	checker_utils_bonus.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(LIBFT_ARCHIVE):
	$(MAKE) -C ../libft

$(NAME): $(LIBFT_ARCHIVE) $(OBJ)
	$(CC) $(FLAGS) $(OBJ) $(LIBFT_ARCHIVE) -o $(NAME)

%.o: %.c checker_bonus.h
	$(CC) $(FLAGS) -I. -I$(LIBFT_HEADER) -I$(PRINTF_HEADER) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
