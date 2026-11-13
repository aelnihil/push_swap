NAME=push_swap
HEADER_PATH=include
HEADER_NAME=include/push_swap.h
PRINTF_ARCHIVE=printf/libftprintf.a
PRINTF_HEADER=printf/include
FLAGS= -Wall -Wextra -Werror
SRC = ./src/main.c ./src/stack/stack_init.c ./src/stack/stack_basic_op.c ./src/operations/sa.c ./src/operations/sb.c ./src/operations/ss.c ./src/operations/pa.c ./src/utils/ft_puterr.c ./src/parser.c ./src/utils/ft_memcmp.c ./src/utils/parse_number.c ./src/utils/stack_info.c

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
	rm -f $(NAME) $(OBJ)
re : fclean all
