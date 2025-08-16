NAME=libftprintf.a

SRCS= ft_hex_lower.c ft_putchar.c ft_hex_upper.c ft_putnbr.c ft_unputnbr.c  ft_putstr.c ft_adress.c ft_printf.c 


OBJS= $(SRCS:.c=.o)

CC = cc 
CFLAGS= -Wall -Werror -Wextra

all:$(NAME)

$(NAME) : $(OBJS)
	ar rc $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re