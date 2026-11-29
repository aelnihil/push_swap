NAME = push_swap

CC = cc
FLAGS = -Wall -Wextra -Werror -g -fsanitize=address

HEADER_PATH = include
LIBFT_HEADER = libft
PRINTF_HEADER = libft/ft_printf/include

LIBFT_ARCHIVE = libft/libft.a

SRC_RAW = main.c \
	stack/stack_init.c \
	stack/stack_basic_op.c \
	operations/swap.c \
	operations/reverse_rotate.c \
	operations/rotate.c \
	operations/push_to.c \
	utils/ft_puterr.c \
	parser.c \
	utils/parse_number.c \
	utils/stack_info.c \
	utils/ft_ceil.c \
	utils/ft_sqrt.c \
	helpers/disorder.c \
	helpers/find_min.c \
	helpers/find_max.c \
	helpers/get_direction_top.c \
	helpers/get_direction_bottom.c \
	helpers/init_curr_index.c \
	helpers/calc_rank.c \
	helpers/oplist.c \
	helpers/oplist_merge.c \
	helpers/oplist_utils.c \
	helpers/oplist_print.c \
	helpers/display_bench.c \
	helpers/is_sorted.c \
	helpers/to_sorted_array.c \
	helpers/adaptive.c \
	sorting/sort_3.c \
	sorting/selection_sort.c \
	sorting/medium_sort.c \
	sorting/complex_sort.c \
	helpers/calc_rots_bottom.c \
	helpers/calc_rots_top.c \

SRC = $(addprefix src/, $(SRC_RAW))
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(LIBFT_ARCHIVE):
	$(MAKE) -C libft

$(NAME): $(LIBFT_ARCHIVE) $(OBJ)
	$(CC) $(FLAGS) -I$(HEADER_PATH) -I$(LIBFT_HEADER) -I$(PRINTF_HEADER) $(OBJ) $(LIBFT_ARCHIVE) -o $(NAME)

%.o: %.c include/push_swap.h
	$(CC) $(FLAGS) -I$(HEADER_PATH) -I$(LIBFT_HEADER) -I$(PRINTF_HEADER) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C libft clean
	$(MAKE) -C bonus clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C libft fclean
	$(MAKE) -C bonus fclean


re: fclean all

bonus : $(LIBFT_ARCHIVE)
	$(MAKE) -C bonus

.PHONY: clean bonus
