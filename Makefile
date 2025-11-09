NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -I includes

SRCS =	ft_printf.c ft_printf_strings.c ft_printf_putb.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)
	
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re