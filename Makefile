NAME = so_long

C = cc

CFLAGS = -Wall -Wextra -Werror
LDFLAGS = -L /usr/include/minilibx-linux -lmlx -lX11 -lXext

RM = rm -f

SRC =	main.c \
		init_end/init.c init_end/end.c \
		maps/check_map.c maps/flood_fill.c maps/check_utils.c \
		events/key.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME) : $(OBJ)
	@make -C ./includes
	@$(C) $(CFLAGS) $(OBJ) $(LDFLAGS) includes/libftprintf.a -o $(NAME)

clean:
	@make clean -C ./includes
	@$(RM)  $(OBJ)

fclean : clean
	@make fclean -C ./includes
	@$(RM) $(NAME)

re : fclean all

.PHONY: all clean fclean re

#SECONDARY: $(OBJ)
