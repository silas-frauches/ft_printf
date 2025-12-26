NAME    = libftprintf.a

CC      = cc
CFLAGS  = -Wall -Wextra -Werror
AR      = ar rcs
RM      = rm -f

SRCS    = ft_printf.c \
          ft_printf_functions.c \
          ft_printf_functions2.c

OBJS    = $(SRCS:.c=.o)

# Como gerar a lib estática
$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

# Regra principal
all: $(NAME)

# Target que a Francinette / Tripouille usam para "mandatory"
m: all


# Como compilar cada .c para .o
%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

# Limpar objetos
clean:
	$(RM) $(OBJS)

# Limpar objetos + lib
fclean: clean
	$(RM) $(NAME)

# Recompilar tudo
re: fclean all

.PHONY: all clean fclean re m
