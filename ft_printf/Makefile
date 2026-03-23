CC=cc
CFLAGS=-Wall -Wextra -Werror
NAME=libftprintf.a

SOURCES= ft_printf.c\
		ft_c.c\
		ft_s.c\
		ft_p.c\
		ft_d_i.c\
		ft_u.c\
		ft_x.c\
		ft_x_up.c

OBJECTS= $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)
%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJECTS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
