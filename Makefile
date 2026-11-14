NAME=push_swap
HEADER_PATH=include
HEADER_NAME=include/push_swap.h
PRINTF_ARCHIVE=printf/libftprintf.a
PRINTF_HEADER=printf/include
FLAGS= -Wall -Wextra -Werror -g -fsanitize=address
SRC_RAW = debugging.c main.c stack/stack_init.c stack/stack_basic_op.c operations/swap.c operations/reverse_rotate.c operations/rotate.c operations/push_to.c utils/ft_puterr.c parser.c utils/ft_memcmp.c utils/parse_number.c utils/stack_info.c utils/ft_ceil.c helpers/disorder.c sorting/sort_3.c
SRC = $(addprefix src/, $(SRC_RAW))

OBJ= $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	cc $(FLAGS) -I$(HEADER_PATH) -I$(PRINTF_HEADER) $^ $(PRINTF_ARCHIVE) -o $@

%.o : %.c $(HEADER_NAME)
	make -C ./printf
	cc $(FLAGS) -I$(HEADER_PATH) -I$(PRINTF_HEADER) -c $< -o $@

clean :
	make -C ./printf clean
	rm -f $(OBJ)

fclean : clean
	make -C ./printf fclean
	rm -f $(NAME)
re : fclean all

.PHONY: clean
