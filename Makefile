CC = cc
CFLAGS = -Wall -Wextra -Werror -g
NAME = fractol

OBJ_DIR = obj

INCLUDE_MLX = ./minilibx-linux
MLX = $(INCLUDE_MLX)/libmlx.a

INCLUDE_LIBFTPRINTF = ./ft_printf
LIBFTPRINTF =$(INCLUDE_LIBFTPRINTF)/libftprintf.a

INCLUDES=  -I$(INCLUDE_MLX) -I$(INCLUDE_LIBFTPRINTF)

SOURCES = main.c \
		fractal.c \
		hook.c \
		utils.c \
		parsing.c

OBJECTS = $(addprefix $(OBJ_DIR)/, $(SOURCES:.c=.o))

all: $(MLX) $(LIBFTPRINTF) $(NAME)

$(NAME): $(OBJECTS) $(MLX) $(LIBFTPRINTF)
	$(CC) $(CFLAGS) $(OBJECTS) $(MLX) $(LIBFTPRINTF) -lXext -lX11 -lm -o $(NAME)

$(OBJ_DIR)/%.o: %.c | $(OBJ_DIR)
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(MLX):
	@make -C $(INCLUDE_MLX)
$(LIBFTPRINTF):
	@make -C $(INCLUDE_LIBFTPRINTF)

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

clean:
	rm -rf $(OBJ_DIR)
	rm -f *.o
	@make -C $(INCLUDE_MLX) clean
	@make -C $(INCLUDE_LIBFTPRINTF) clean

fclean: clean
	rm -f $(NAME)
	@make -C $(INCLUDE_MLX) clean
	@make -C $(INCLUDE_LIBFTPRINTF) fclean

re: fclean all

.PHONY: all clean fclean re
