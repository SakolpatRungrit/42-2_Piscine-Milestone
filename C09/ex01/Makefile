SRC = ft_strlen.c ft_putstr.c ft_putchar.c ft_strcmp.c ft_swap.c
SRCS = ${addprefix ${PRER}, ${SRC}}
NAME = libft.a
GCC = gcc
CFLAGS = -Wall -Wextra -Werror
PRER = ./srcs/
AR = ar rc
INCLUDE = ./includes/
RM = rm -f
LIB = ranlib
OBJS = $(SRCS:.c=.o)

all: $(NAME)

.c.o:
	$(GCC) $(CFLAGS) -c -I ${INCLUDE} $< -o $@

${NAME}:	${OBJS}
			${AR} ${NAME} ${OBJS}
			${LIB} ${NAME}

clean:
			rm -f ${OBJS}

fclean:		clean
			rm -f ${NAME}

re:			fclean all

.PHONY:		all clean fclean re
