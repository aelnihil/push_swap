NAME = combinedlib.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c ft_itoa.c ft_lstadd_back.c ft_lstadd_front.c ft_lstclear.c ft_lstdelone.c ft_lstiter.c ft_lstlast.c ft_lstmap.c ft_lstnew.c ft_lstsize.c ft_memchr.c ft_memcmp.c ft_memcpy.c ft_memmove.c ft_memset.c ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c ft_split.c ft_strchr.c ft_strdup.c ft_striteri.c ft_strjoin.c ft_strlcat.c ft_strlcpy.c ft_strlen.c ft_strmapi.c ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c
OBJ = $(SRC:%.c=%.o)

PRINTF_SRC = ./ft_printf/src/ft_printf ./ft_printf/src/parser ./ft_printf/src/printf_utils ./ft_printf/src/handlers/handle_string ./ft_printf/src/handlers/putbase ./ft_printf/src/handlers/call_handler
PRINTF_HEADER = ./ft_printf/include
PRINTF_OBJ = $(addsuffix .o, $(PRINTF_SRC))

all: $(NAME) 

$(NAME): $(OBJ) 
	ar rcs $(NAME) $(OBJ) $(PRINTF_OBJ)

%.o: %.c libft.h
	make -C ./ft_printf
	$(CC) $(CFLAGS) -I$(PRINTF_HEADER) -c $< -o $@

clean :
	make -C ./ft_printf clean
	rm -f $(OBJ)

fclean: clean
	make -C ./ft_printf fclean
	rm -f $(NAME)

re: fclean all

.PHONY: clean
