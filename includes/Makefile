
NAME = libftprintf.a

C = cc

FLAG = -Wall -Wextra -Werror

RM = rm -f

SRClibft = libft/ft_strnstr.c libft/ft_strlen.c libft/ft_strcmp.c libft/ft_strrchr.c libft/ft_putstr_fd.c \
				libft/ft_split.c libft/ft_strlcpy.c

#SRCprintf =	printf/printf.c printf/print_numbers.c printf/print_string.c printf/print_hexa.c

SRCgnl = get_next/get_next_line_bonus.c get_next/get_next_line_utils_bonus.c

SRC = $(SRCgnl) $(SRClibft)

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME) : $(OBJ)
	@ar rsc $(NAME) $(OBJ)

%.o: %.c
	@$(C) $(FLAG) -c $< -o $@

clean:
	@$(RM)  $(OBJ)

fclean : clean
	@$(RM) $(NAME)

re : fclean all

.PHONY: all clean fclean re

SECONDARY: $(OBJ)
